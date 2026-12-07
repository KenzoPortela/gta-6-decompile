#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407ffb40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/audio/audio_1405c7de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e7be0.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ffe40.h"
#include "americas/src/sub_story/game/peds/peds_1407ffe80.h"
#include "americas/src/sub_story/game/audio/audio_144371680.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"

struct s_1407ffb40_16 *sub_1407ffb40(struct s_1407ffbf0_0 *a1, uint32_t a2, struct s_1407ffb40_2 *a3, struct s_1407ffb40_3 *a4, uint64_t a5)
{
    uint64_t v1;
    void *v2;
    struct s_1407ffb40_16 *v3;

    v1 = a5;
    v2 = (void *)a3->f0x0_64;
    if (*(uint8_t *)(((char *)(v2)) + 121) != 255) {
        v3 = (struct s_1407ffb40_16 *)sub_1407ffd50(a1, a2, ((struct class_146696f80 *)(a3)), a4);
    } else if (*(uint8_t *)(((char *)(v2)) + 122) != 255) {
        v3 = (struct s_1407ffb40_16 *)sub_144371dc0(a1, a2, ((struct class_146696f80 *)(a3)), a4);
    } else if (*(uint8_t *)(((char *)(v2)) + 126) != 255) {
        v3 = (struct s_1407ffb40_16 *)sub_144371eb0(a1, a2, ((struct class_146696f80 *)(a3)), a4);
    } else if (*(uint8_t *)(((char *)(v2)) + 124) != 255) {
        v3 = (struct s_1407ffb40_16 *)sub_144371fa0(a1, a2, ((struct class_146696f80 *)(a3)), a4);
    } else if (*(uint8_t *)(((char *)(v2)) + 127) != 255) {
        v3 = (struct s_1407ffb40_16 *)sub_144372090(a1, a2, ((struct class_146696f80 *)(a3)), a4);
    } else if (*(uint8_t *)(((char *)(v2)) + 129) != 255) {
        v3 = (struct s_1407ffb40_16 *)sub_144372180(a1, a2, ((struct class_146696f80 *)(a3)), a4);
    } else if (*(uint8_t *)(((char *)(v2)) + 123) == 255) {
        v3 = (struct s_1407ffb40_16 *)sub_144372270(a1, a2, ((struct class_146696f80 *)(a3)), a4);
    } else {
        v3 = (struct s_1407ffb40_16 *)sub_1407ffbf0(a1, a2, ((struct class_146696f80 *)(a3)), a4);
    }
    v3->f0x8_64 = (uint64_t)a4;
    v3->f0x18_64 = v1;
    v3->f0x10_64 = *(uint64_u *)(a4->f0x8_64 + 40);
    return v3;
}

void *sub_1407ffbf0(struct s_1407ffbf0_0 *a1, uint32_t a2, struct s_144f62a80_1 *a3, struct s_144f62a80_2 *a4)
{
    uint64_t v1, v6;
    void *v2, *v3, *v7, *v8;
    struct class_14669a8a0 *v4;
    uint8_t v5;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_4c = a2;
    sub_1406e7be0(((struct s_1406e7be0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1406e7be0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 0) {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
    } else {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
        v3 = ((char *)(v2)) + v1 * 48;
        *(v256_u *)(((char *)(v3)) + 8) = v256(0, 0, 0, 0);
        *(uint8_t *)(((char *)(v3)) + 40) = 0;
    }
    v4 = (struct class_14669a8a0 *)a1->f0x0_64;
    if ((uint64_t)v4 + 0x3b40 > a1->f0x8_64) {
        v4 = (struct class_14669a8a0 *)sub_1407f2880(0x3b40);
        v5 = 1;
        if (v4 != NULL) {
            ((struct class_14669a8a0 *)(v4))->ctor(a3, a4);
        }
    } else {
        if (v4 == NULL) {
            v6 = 0;
        } else {
            ((struct class_14669a8a0 *)(v4))->ctor(a3, a4);
            v6 = a1->f0x0_64;
        }
        a1->f0x0_64 = v6 + 0x3b40;
        v5 = 0;
    }
    v7 = ((char *)(v2)) + v1 * 48;
    v8 = ((char *)(v7)) + 8;
    *(ptr_u *)v8 = v4;
    *(uint8_t *)(((char *)(v7)) + 40) = v5;
    return v8;
}

struct class_14669a8a0 *class_14669a8a0::ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146696f80 *)((struct class_146696f80 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14669a8a0_vtbl *)((void *)&g_14669a8a0));
    return this;
}

struct class_146696f80 *class_146696f80::ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146696f80_vtbl *)((void *)&g_146696f80));
    this->f0x918_32 = 0;
    this->f0x3b20_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->sub_144f62a80(a2, a3, 0);
    return this;
}

void *sub_1407ffd50(struct s_1407ffd50_0 *a1, uint32_t a2, struct s_1407ffe80_1 *a3, struct s_144f62a80_2 *a4)
{
    uint64_t v1, v6;
    void *v2, *v3, *v7, *v8;
    struct class_146699460 *v4;
    uint8_t v5;
    uint32_t local_4c;
    uint8_t local_48[17];

    local_4c = a2;
    sub_1406e7be0(((struct s_1406e7be0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_1406e7be0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 0) {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
    } else {
        v1 = *(uint32_u *)&local_48[12];
        v2 = *(ptr_u *)local_48;
        v3 = ((char *)(v2)) + v1 * 48;
        *(v256_u *)(((char *)(v3)) + 8) = v256(0, 0, 0, 0);
        *(uint8_t *)(((char *)(v3)) + 40) = 0;
    }
    v4 = (struct class_146699460 *)a1->f0x0_64;
    if ((uint64_t)v4 + 0x3b50 > a1->f0x8_64) {
        v4 = (struct class_146699460 *)sub_1407f2880(0x3b50);
        v5 = 1;
        if (v4 != NULL) {
            ((struct class_146699460 *)(v4))->ctor(a3, a4);
        }
    } else {
        if (v4 == NULL) {
            v6 = 0;
        } else {
            ((struct class_146699460 *)(v4))->ctor(a3, a4);
            v6 = a1->f0x0_64;
        }
        a1->f0x0_64 = v6 + 0x3b50;
        v5 = 0;
    }
    v7 = ((char *)(v2)) + v1 * 48;
    v8 = ((char *)(v7)) + 8;
    *(ptr_u *)v8 = v4;
    *(uint8_t *)(((char *)(v7)) + 40) = v5;
    return v8;
}
