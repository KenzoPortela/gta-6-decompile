#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14109a270.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/audio/audio_14065fdd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14065fe20.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/peds/peds_1407ffb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ffe40.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/system/system_1408bb260.h"
#include "americas/src/sub_story/game/text/text_1418a2aa0.h"
#include "americas/src/sub_story/game/text/text_14495df20.h"
#include "americas/src/sub_story/game/text/text_14495dff0.h"
#include "americas/src/sub_story/game/text/text_14495e0c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14495e190.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/text/text_14572d170.h"

uint64_t sub_14109a270(struct s_14109a270_0 *a1)
{
    struct s_14109a270_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_14109a270_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (__builtin_expect(!!(((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0), 0)) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_14109a270_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_14109a300(((struct s_14109a370_0 *)(v3 + 8)), v1->f0x8_32, ((struct s_14109a370_1 *)(v1->f0x10_64)));
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

uint64_t sub_14109a300(struct s_14109a370_0 *a1, uint32_t a2, struct s_14109a370_1 *a3)
{
    if (a2 == 2) {
        return sub_14109a370(a1, a3);
    }
    if (a2 > 9) {
        return 0;
    }
    switch ((uint64_t)a2) {
    case 0:
        return sub_14109a6e0(a1, a3);
    case 1:
        return sub_14109a7b0(a1, a3);
    case 2:
        break;
    case 3:
        return sub_14495df20(a1, a3);
    case 4:
        return sub_14109a500(a1, a3);
    case 5:
        return sub_14109a610(a1, a3);
    case 6:
        return sub_14495dff0(a1, a3);
    case 7:
        return sub_14572d170(a1, a3);
    case 8:
        return sub_14495e0c0(a1, a3);
    case 9:
        return sub_14495e190(a1, a3);
    default:
        __unreachable();
    }
    return 0;
}

uint64_t sub_14109a370(struct s_14109a370_0 *a1, struct s_14109a370_1 *a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v5, *v6;
    uint64_t v3;
    struct class_146699460 *v4;
    uint64_t local_20;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144f62a80_2 *)a2->f0x10_64;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 56) + 152);
    v3 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
    if (v3 != 0) {
        v4 = (struct class_146699460 *)sub_1407f2880(0x3b50);
        if (v4 != NULL) {
            v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 56) + 152);
            ((struct class_146699460 *)(v4))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        }
        local_20 = (uint64_t)v4;
        v6 = (void *)sub_14109a480(&local_20);
        sub_14109a440(((struct s_1403e5690_33 *)(a1->f0x8_64)), v6);
        return (uint64_t)v6;
    }
    return 0;
}

void sub_14109a440(struct s_14109a440_0 *a1, void *a2)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a1->f0x12c_32;
    v2 = v1 + 1;
    v3 = ((char *)((void *)a1)) + ((uint64_t)v1 << 4) + 304;
    a1->f0x12c_32 = v2;
    ((struct class_146529318 *)((struct class_146529318 *)v3))->ctor(a2, (uint64_t)((uint8_t)v2));
    *(ptr_u *)v3 = (void *)&g_1466a2728;
    return;
}

void *sub_14109a480(void *a1)
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;

    sub_1402a5ca0(&local_20, ((struct s_1400bd5f0_0 *)(&g_149fed358)));
    v1 = (void *)local_20;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        ((struct class_1466987d0 *)((struct class_1466987d0 *)8))->ctor(((struct class_146696f80 *)(*(uint64_u *)a1)));
    } else {
        v2 = sub_145171ec0(((uint64_t)(v1)));
        ((struct class_1466987d0 *)((struct class_1466987d0 *)((uint64_t)v1 + 8)))->ctor(((struct class_146696f80 *)(*(uint64_u *)a1)));
        sub_145171ef0((uint32_t)v2);
    }
    return v1;
}

struct class_1466987d0 *class_1466987d0::ctor(struct class_146696f80 *a2)
{
    this->vt = ((struct class_1466987d0_vtbl *)((void *)&g_1466987d0));
    this->f0x8_64 = (uint64_t)a2;
    return this;
}

uint64_t sub_14109a500(struct s_14109a500_0 *a1, struct s_14109a500_1 *a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v5, *v6;
    uint64_t v3;
    struct class_1466998a0 *v4;
    uint64_t local_20;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144f62a80_2 *)a2->f0x10_64;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 56) + 152);
    v3 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
    if (v3 != 0) {
        v4 = (struct class_1466998a0 *)sub_1407f2880(0x3b50);
        if (v4 != NULL) {
            v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 56) + 152);
            ((struct class_1466998a0 *)(v4))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        }
        local_20 = (uint64_t)v4;
        v6 = (void *)sub_14109a480(&local_20);
        sub_14109a440(((struct s_1403e5690_33 *)(a1->f0x8_64)), v6);
        return (uint64_t)v6;
    }
    return 0;
}

struct class_1466998a0 *class_1466998a0::ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146699680 *)((struct class_146699680 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1466998a0_vtbl *)((void *)&g_1466998a0));
    return this;
}

struct class_146699680 *class_146699680::ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146699460 *)((struct class_146699460 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146699680_vtbl *)((void *)&g_146699680));
    return this;
}

uint64_t sub_14109a610(struct s_14109a610_0 *a1, struct s_14109a610_1 *a2)
{
    struct s_144f62a80_2 *v1;
    void *v2, *v5, *v6;
    uint64_t v3;
    struct class_14669a080 *v4;
    uint64_t local_20;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144f62a80_2 *)a2->f0x10_64;
    v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 56) + 152);
    v3 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 2);
    if (v3 != 0) {
        v4 = (struct class_14669a080 *)sub_1407f2880(0x3b50);
        if (v4 != NULL) {
            v5 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 56) + 152);
            ((struct class_14669a080 *)(v4))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v1);
        }
        local_20 = (uint64_t)v4;
        v6 = (void *)sub_14109a480(&local_20);
        sub_14109a440(((struct s_1403e5690_33 *)(a1->f0x8_64)), v6);
        return (uint64_t)v6;
    }
    return 0;
}

uint64_t sub_14109a6e0(struct s_14109a6e0_0 *a1, struct s_14109a6e0_1 *a2)
{
    void *v1, *v3, *v6;
    struct s_144f62a80_2 *v2;
    uint64_t v4;
    struct class_146696f80 *v5;
    uint64_t local_20;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = (struct s_144f62a80_2 *)a2->f0x10_64;
        v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 56) + 152);
        v4 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 0);
        if (v4 == 0) {
            v1 = NULL;
        } else {
            v5 = (struct class_146696f80 *)sub_1407f2880(0x3b40);
            if (v5 != NULL) {
                v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 56) + 152);
                ((struct class_146696f80 *)(v5))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
            }
            local_20 = (uint64_t)v5;
            v1 = (void *)sub_14109a480(&local_20);
            sub_14109a440(((struct s_1403e5690_33 *)(a1->f0x8_64)), v1);
        }
    }
    return (uint64_t)v1;
}

uint64_t sub_14109a7b0(struct s_14109a7b0_0 *a1, struct s_14109a7b0_1 *a2)
{
    void *v1, *v3, *v6;
    struct s_144f62a80_2 *v2;
    uint64_t v4;
    struct class_146699e40 *v5;
    uint64_t local_20;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = (struct s_144f62a80_2 *)a2->f0x10_64;
        v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 56) + 152);
        v4 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 0);
        if (v4 == 0) {
            v1 = NULL;
        } else {
            v5 = (struct class_146699e40 *)sub_1407f2880(0x3b50);
            if (v5 != NULL) {
                v6 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x8_64 + 40) + 56) + 152);
                ((struct class_146699e40 *)(v5))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v6)) + ((uint64_t)*(uint8_t *)(((char *)(v6)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
            }
            local_20 = (uint64_t)v5;
            v1 = (void *)sub_14109a480(&local_20);
            sub_14109a440(((struct s_1403e5690_33 *)(a1->f0x8_64)), v1);
        }
    }
    return (uint64_t)v1;
}
