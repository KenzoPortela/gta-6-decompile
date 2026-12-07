#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14529b8f0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/system/system_140b08e50.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/renderer/renderer_144f95310.h"
#include "americas/src/sub_story/game/peds/peds_1450ea6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14529bc70.h"

void class_1463d0f80::sub_14529b8f0(uint64_t a2, float a3)
{
    struct s_14529b8f0_32 *v1;
    uint8_t v2, v16, v22, v23, v24, v25, v26, v27, v28, v31;
    struct s_14529bba0_0 *v3;
    uint128_t v4, v17;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;
    void *v15, *v21, *v29;
    struct s_14529b8f0_34 *v18;
    struct s_14529b8f0_35 *v19;
    uint64_t v20, v30;
    struct s_144f95310_0 *v32;

    v1 = (struct s_14529b8f0_32 *)sub_144e63d10((uint32_t)a2);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v2 = 1.8f > v1->f0x5a8_f32;
    }
    v3 = (struct s_14529bba0_0 *)sub_1450ea6d0((uint32_t)a2);
    if (((v2 ^ 1) | (v3 == NULL)) == 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_14529bba0)(v3,   &v4);
        v5 = this->f0x328_f32;
        v6 = as_f32((uint32_t)v4) - v5;
        if (1e-6f >= f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6)) {
            v4 = (uint128_t)as_u32(v5);
            a2 = __clobbered_rdx;
            v7 = a3 + this->f0x334_f32;
        } else {
            this->f0x32c_32 = this->f0x330_32;
            this->f0x328_32 = v4;
            v7 = a3;
            a2 = __clobbered_rdx;
        }
    } else {
        v8 = this->f0x328_f32;
        v9 = this->f0x330_f32 - v8;
        if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v9) ^ 0x80000000), v9))) {
            v4 = (uint128_t)as_u32(v8);
            v7 = a3 + this->f0x334_f32;
        } else {
            this->f0x32c_f32 = v8;
            v7 = a3;
            v4 = (uint128_t)as_u32(v8);
        }
    }
    v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v7 < 0.0f) & as_u32(f32_min_x86(0.05f, v7)));
    this->f0x334_f32 = v10;
    v11 = this->f0x32c_f32;
    v12 = f32_fma(v10 * 20.0f, as_f32((uint32_t)v4) - v11, v11);
    v13 = v12 * v12;
    this->f0x330_f32 = v12;
    v14 = 1.0f - v13;
    v15 = *(ptr_u *)(this->f0x1d0_64 + 8);
    v16 = *(uint8_t *)(((char *)(v15)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
    v17 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v13 / f32_fma(v14, v14, v13))), 0, 32);
    if (v16 != 30) {
        v18 = ((struct s_14529b8f0_34 *)(*(ptr_u *)(((char *)(v15)) + ((uint64_t)v16 << 3) + 160)));
        if (v18 != NULL) {
            v19 = (struct s_14529b8f0_35 *)v18->f0x18_64;
            sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v19)) + (uint64_t)v19->f0x10_32 * 48 + 24)), 0xc0c5a00c, v17);
            v15 = *(ptr_u *)(this->f0x1d0_64 + 8);
            a2 = __clobbered_rdx;
        }
    }
    v20 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v21 = ((char *)(v15)) + v20;
    v22 = *(uint8_t *)(((char *)(v21)) + 24);
    if (v22 == 30) {
        v23 = *(uint8_t *)(((char *)(v21)) + 25);
        if (v23 != 30) {
            v24 = v23;
        } else {
            v25 = *(uint8_t *)(((char *)(v21)) + 26);
            if (v25 != 30) {
                v24 = v25;
            } else {
                v26 = *(uint8_t *)(((char *)(v21)) + 27);
                if (v26 != 30) {
                    v24 = v26;
                } else {
                    v27 = *(uint8_t *)(((char *)(v21)) + 28);
                    if (v27 != 30) {
                        v24 = v27;
                    } else {
                        v28 = *(uint8_t *)(((char *)(v21)) + 29);
                        if (v28 == 30) goto L_b11;
                        v24 = v28;
                    }
                }
            }
        }
    } else {
        v24 = v22;
    }
    v29 = *(ptr_u *)(((char *)(v15)) + ((uint64_t)v24 << 3) + 160);
    if (v29 != NULL) {
        sub_144f82240(((struct s_1400716e0_0 *)(((char *)(v29)) + 168)), 0x2deefaddc0c5a00c, v17, 2);
        v15 = *(ptr_u *)(this->f0x1d0_64 + 8);
    }
L_b11:
    v30 = sub_144db7870(v15);
    v31 = *(uint8_t *)(v30 + *(uint8_t *)&g_14a95df30 + 192);
    if (v31 != 255) {
        v32 = ((struct s_14153c960_0 *)(*(ptr_u *)(v30 + ((uint64_t)v31 << 3) + 16)));
        if (v32 != NULL) {
            sub_144f95310(v32, 0xd286a161, v17); return;
        }
    }
    return;
}

uint128_t sub_14529bba0(struct s_14529bba0_0 *a1)
{
    uint64_t v1;
    float v2, v4;
    uint128_t v3, v5;
    uint8_t v6;
    uint32_t local_1c;

    if (a1->f0x9d_8 == 1) {
        v1 = sub_144e6ea40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != 0) {
            local_1c = 0;
            if ((uint8_t)sub_14027f120(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x2f730c9c2, &local_1c) != 0) {
                v2 = as_f32(local_1c);
                v3 = 0x3f800000;
                v4 = f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2);
                v5 = insert128(v3, as_u32(as_f32((uint32_t)v3) - v4), 0, 32);
                return ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v5))), 0, 32);
            }
        }
    }
    v6 = a1->f0x34_8;
    v5 = sub_14529bc70(a1->f0x80_32, a1->f0x88_32);
    if ((v6 & 1) == 0) {
        v3 = 0x3f800000;
        return ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v5))), 0, 32);
    }
    v3 = 0x3f800000;
    v4 = as_f32((uint32_t)v5);
    v5 = insert128(v3, as_u32(as_f32((uint32_t)v3) - v4), 0, 32);
    return ~insert128(v5, (uint32_t)-(int32_t)(as_f32((uint32_t)v5) < 0.0f), 0, 32) & insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), as_f32((uint32_t)v5))), 0, 32);
}
