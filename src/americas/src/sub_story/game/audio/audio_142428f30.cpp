#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142428f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013c30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_1406c0f80.h"
#include "americas/src/sub_story/game/control/control_1406f9080.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/physics/physics_140be6a90.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/audio/audio_141f71b00.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3cc90.h"

int32_t class_1461dc670::vf24()
{
    uint64_t rsi;
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = ((char *)((void *)this)) + 104;
    v2 = sub_142429120(v1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 == 0) {
        if (this->f0x80_32 == 0 && this->f0x88_32 == 0 && this->f0x8c_32 == 0) {
            return v3;
        }
    }
    if (sub_144f3d090(((struct s_1401eadd0_0 *)(*(uint64_u *)(this->f0x40_64 + 656)))) == 0) {
        if ((uint8_t)sub_1406f9080(((struct s_1404ce510_0 *)(v1))) == 0) {
            return v3;
        }
    }
    if ((uint8_t)sub_1406c10c0(*(uint32_u *)(this->f0x40_64 + 668)) == 0) {
        if ((uint8_t)sub_1406f9080(((struct s_1404ce510_0 *)(v1))) == 0) {
            return v3;
        }
    }
    return 0;
}

void *sub_142428fc0(struct s_142428fc0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x707c_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)a1)) + 0x7080;
        v3 = (uint64_t)v1 << 3;
        do {
            if (*(uint32_u *)v2 == a2) {
                return v2;
            }
            v2 = ((char *)(v2)) + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
    }
    return NULL;
}

uint64_t sub_142428ff0(void *a1, struct s_142428ff0_1 *a2)
{
    uint32_t v1, v5, v6;
    struct s_142428ff0_32 *v2;
    struct s_142428ff0_33 *v3;
    uint32_t v4;

    v1 = a2->f0xc_32 | a2->f0x8_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = (struct s_142428ff0_32 *)sub_144dd3640(a1, a2->f0x8_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_142428ff0_33 *)v2->f0x0_64;
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = v2->f0x10_32;
    if (v4 < 1) {
        v5 = v4;
    } else {
        v6 = v4 - 1;
        v2->f0x10_32 = v6;
        v5 = v6;
    }
    if (v5 == 0) {
        v3->f0x1d8_8 = 1;
        v2->f0x0_64 = 0;
    }
    return (uint64_t)v2;
}

struct s_142429040_16 *sub_142429040(void)
{
    struct s_142429040_16 *v1;

    v1 = ((struct s_141f71b00_33 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v1->f0x768_8 = 0;
    return v1;
}

void sub_142429060(struct s_142429060_0 *a1)
{
    struct s_142429060_33 *v1;
    struct s_141f71b00_0 *v2;
    uint32_t v3;

    v1 = (struct s_142429060_33 *)sub_140fdb9a0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141f71b00_0 *)a1->f0x0_64;
    v3 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    sub_141f71b00(v2, ((struct s_1400016d0_33 *)(v1->f0x8_64 & 0xfffffffffffffff0))); return;
}

void sub_1424290a0(struct s_1424290a0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1424290a0_32 *v3;
    struct s_141f71b00_1 *v6;

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = (struct s_141f71b00_1 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            sub_141f71b00(((struct class_1461ddc20 *)(a1->f0x0_64)), v6); return;
        }
    }
    v6 = NULL;
    sub_141f71b00(((struct class_1461ddc20 *)(a1->f0x0_64)), v6); return;
}

int8_t sub_142429120(void *a1)
{
    bool v1;

    v1 = (uint32_t)sub_142429140(((struct s_140001550_33 *)(((char *)(a1)) + 44))) != -1;
    return v1;
}

int32_t sub_142429140(struct s_142429140_0 *a1)
{
    uint32_t v1, v6, v7, v8;
    struct s_142429140_32 *v2;
    void *v3, *v4;
    uint64_t v5;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_1499fc910));
    v3 = ((char *)((void *)a1)) + 8;
    v4 = v3;
    v5 = (uint64_t)v1 << 2;
    do {
        v6 = *(uint32_u *)v4;
        if (v6 == 0x1ffff) goto continue_14242919a;
        v7 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((v6 ^ v7) <= 0x1ffff && (v8 = v2->f0x30_32, (v7 & v8) == v8) && v2->f0x0_64 != 0) {
            return (uint32_t)(((uint64_t)v4 - (uint64_t)v3) >> 2);
        }
    continue_14242919a:
        v4 = ((char *)(v4)) + 4;
        v5 = v5 - 4;
    } while (v5 != 0);
    return 0xffffffff;
}
