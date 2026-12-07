#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c2cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140047ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/peds/peds_1432eb240.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int32_t sub_1411c2cc0(struct s_1411c2cc0_0 *a1)
{
    struct s_1411c2cc0_32 *v1, *v9;
    uint32_t v2, v6, v8, v12, v16, v17;
    struct s_1411c2cc0_33 *v3;
    uint64_t v4, v7, v14, v15;
    struct s_1411c2e40_0 *v5;
    struct s_1400746e0_0 *v10;
    struct s_1411c2cc0_34 *v11;
    void *v13;
    uint32_t local_74;
    uint8_t local_70[40];

    v1 = (struct s_1411c2cc0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1411c2cc0_33 *)sub_144e25990(v2);
    v4 = sub_144e2a3b0(v2);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 125))(v1, (uint32_t)v4)   == 0 || (v3->f0x10_8 & 1) == 0) {
        v5 = (struct s_1411c2e40_0 *)sub_144e8f430(((void *)(*(uint64_u *)(a1->f0x10_64 + 32) + 16)), *(uint32_u *)&g_148fe707c);
        if (v5 != NULL) {
            v6 = a1->f0x60_32;
            v7 = sub_1411c2e40(v5, v6);
            v8 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
            if ((uint8_t)v7 != 0) {
                return v8;
            }
            if ((uint8_t)sub_1411c2e80(((struct s_1411c2e80_0 *)(v5)), v6) != 0) {
                return v8;
            }
        }
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_70))->ctor_47();
        if ((uint8_t)sub_144e681a0(*(uint32_u *)(a1->f0x10_64 + 156), ((struct s_144e68240_1 *)(local_70))) == 0) {
            return 0;
        }
        v9 = (struct s_1411c2cc0_32 *)a1->f0x10_64;
        v10 = (struct s_1400746e0_0 *)VCALL(v9, 21)(v9);
        if (v10 == NULL) {
            return 0;
        }
        v11 = (struct s_1411c2cc0_34 *)sub_1411c2ec0(((void *)(*(uint64_u *)&local_70[32])));
        v12 = v11->f0x4_32;
        if (v12 == 0) {
            return 0;
        }
        v13 = (void *)v11->f0x8_64;
        v14 = (uint64_t)v12 << 2;
        v15 = 0;
        do {
            v16 = *(uint32_u *)(((char *)(v13)) + v15);
            local_74 = 0xffffffff;
            sub_1400746e0(v10, v16, &local_74);
            v17 = local_74;
            if (v17 != -1 && v17 == *(uint32_u *)(a1->f0x8_64 + 48)) {
                return ((uint64_t)v10 & 0xffffffffffffff00) | 1;
            }
            v15 = v15 + 4;
        } while (v14 != v15);
    }
    return 0;
}

struct class_1463e2020 *class_1463e2020::ctor_47()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xce355c82;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 40;
    return this;
}

int32_t sub_1411c2e40(struct s_1411c2e40_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x40_8;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if (a1->f0x8_32 == a2) {
        v2 = 1;
    } else {
        v3 = (uint64_t)v1 - 1;
        v4 = 0;
        for (;;) {
            if (v3 == v4) {
                v5 = v1;
                break;
            }
            v5 = v4 + 1;
            if (*(uint32_u *)(((char *)((void *)a1)) + (v4 << 2) + 12) == a2) break;
            v4 = v5;
        }
        v2 = v5 < v1;
    }
    return v2;
}

int32_t sub_1411c2e80(struct s_1411c2e80_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    v1 = a1->f0x7c_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (a1->f0x44_32 == a2) {
            v2 = 1;
        } else {
            v3 = (uint64_t)v1 - 1;
            v4 = 0;
            for (;;) {
                if (v3 == v4) {
                    v5 = v1;
                    break;
                }
                v5 = v4 + 1;
                if (*(uint32_u *)(((char *)((void *)a1)) + (v4 << 2) + 72) == a2) break;
                v4 = v5;
            }
            v2 = v5 < v1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

void *sub_1411c2ec0(void *a1)
{
    return (void *)(sub_1432eb240(a1) + 16);
}
