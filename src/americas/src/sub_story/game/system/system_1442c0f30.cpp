#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442c0f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf46e0.h"
#include "americas/src/sub_story/game/peds/peds_1442c0ee0.h"
#include "americas/src/sub_story/game/system/system_1442c1270.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void class_1465d7c10::vf1(struct s_14002dec0_36 *a2)
{
    struct s_1442c0f30_32 *v1;
    struct s_1442c0f30_33 *v2;
    struct s_1442c0f30_34 *v3;
    uint32_t v4, v13;
    void *v5, *v9, *v14;
    uint64_t v6, v7, v10, v15, v16;
    struct s_1442c0f30_35 *v8;
    struct s_1442c0f30_36 *v11;
    struct s_1442c0f30_37 *v12;

    v1 = (struct s_1442c0f30_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1442c0f30_33 *)v1->f0x18_64;
    if (v2 != NULL) {
        v3 = (struct s_1442c0f30_34 *)v2->f0x20_64;
        for (;;) {
            v4 = v3->f0xc_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x10_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = ((struct s_1442c0f30_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
                    if (v8 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) {
                            v9 = ((char *)((void *)this)) + ((uint32_t)((v8->f0xfc_8 & 0x20) == 0) << 5);
                            v10 = ((uint32_t)(uint8_t)sub_142bf46e0(((struct s_140e77940_0 *)(((char *)((void *)v8)) + 32))) << 4) + (uint64_t)v9;
                            sub_1442c1040(((struct s_140395ba0_33 *)(*(uint64_u *)(v10 + 16))), *(uint16_u *)(v10 + 24), ((struct s_140001140_32 *)(v8))); return;
                        }
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
            v3 = (struct s_1442c0f30_34 *)v3->f0x28_64;
            if (v3 == NULL) {
                return;
            }
        }
    }
    v11 = (struct s_1442c0f30_36 *)v1->f0x10_64;
    if (v11 == NULL) {
        return;
    }
    v12 = (struct s_1442c0f30_37 *)v11->f0x20_64;
    do {
        v13 = v12->f0xc_32;
        if (v13 == 0) goto continue_b17;
        v14 = (void *)v12->f0x10_64;
        v15 = (uint64_t)v13 << 3;
        v16 = 0;
        do {
            v8 = ((struct s_1442c0f30_35 *)(*(ptr_u *)(((char *)(v14)) + v16)));
            if (v8 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   != 0) {
                    v9 = ((char *)((void *)this)) + ((uint32_t)((v8->f0xfc_8 & 0x20) == 0) << 5);
                    v10 = ((uint32_t)(uint8_t)sub_142bf46e0(((struct s_140e77940_0 *)(((char *)((void *)v8)) + 32))) << 4) + (uint64_t)v9;
                    sub_1442c1040(((struct s_140395ba0_33 *)(*(uint64_u *)(v10 + 16))), *(uint16_u *)(v10 + 24), ((struct s_140001140_32 *)(v8))); return;
                }
            }
            v16 = v16 + 8;
        } while (v15 != v16);
    continue_b17:
        v12 = (struct s_1442c0f30_37 *)v12->f0x28_64;
    } while (v12 != NULL);
    return;
}

void sub_1442c1040(struct s_1442c10c0_0 *a1, uint16_t a2, struct s_1442c1040_2 *a3)
{
    void *v1;
    uint128_t v2, v3;
    uint64_t v4;
    uint128_t local_48;

    v1 = (void *)a3->f0x8_64;
    if (v1 != NULL) {
        if (a2 != 0) {
            v2 = *(uint128_t *)(((char *)(v1)) + 112);
            v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v4 = (uint32_t)a2 << 3;
            do {
                local_48 = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
                sub_1442c10c0(a1, ((struct s_1400044d0_16 *)(&local_48)), ((struct s_1442c10c0_2 *)(a3)));
                a1 = ((struct s_140395ba0_33 *)(((char *)((void *)a1)) + 8));
                v4 = v4 - 8;
            } while (v4 != 0);
        }
    }
    return;
}

void sub_1442c10c0(struct s_1442c10c0_0 *a1, struct s_1442c10c0_1 *a2, struct s_1442c10c0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19;
    struct s_1442c10c0_32 *v11;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    sub_1442c1230(((struct s_1401ef860_0 *)(a3->f0xc0_64)), a3->f0xfd_8, &local_60, a1->f0x0_32);
    if (local_60 == 0) {
        return;
    }
    a2->f0x8_f32 = a2->f0x8_f32 + a1->f0x4_f32;
    local_58 = *(uint128_t *)a2;
    ((void (*)(FD_ANYARGS))sub_1442c1270)(a3, &local_58, 0,   &v1);
    v2 = *(uint128_t *)(((char *)((void *)a3)) + 160);
    v3 = *(uint128_t *)(((char *)((void *)a3)) + 176);
    v4 = (uint32_t)v1;
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v2), v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v3));
    v11 = (struct s_1442c10c0_32 *)sub_140b961d0(a3->f0x20_32);
    if (v11 != NULL && ((uint32_t)28 >> (v11->f0x30_32 & 0x1f)) & 1) {
        v12 = *(uint128_t *)(((char *)((void *)v11)) + 112);
        v13 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v14 = v_fadd32x4(v10, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v13, v13, 1, 3)), 0x4200000042000000, v_fneg32x4(v12)));
        v15 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)(((char *)((void *)v11)) + 64)), 0, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)(((char *)((void *)v11)) + 80)), 0, 0, 1, 2, 7);
        v17 = v_shuffle32x4(v_fmul32x4(v14, *(uint128_u *)(((char *)((void *)v11)) + 96)), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v16, 0, 2, 4, 6), v_shuffle32x4(v17, v16, 1, 3, 5, 7));
        v19 = v_fadd32x4(v_shuffle32x4(v15, v16, 0, 2, 4, 6), v_shuffle32x4(v15, v16, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v19, v18, 0, 2, 4, 6), v_shuffle32x4(v19, v18, 1, 3, 5, 7));
    }
    local_48 = v10;
    sub_14065a490(&local_60, &local_48);
    return;
}

uint64_t sub_1442c1230(struct s_1401ef860_0 *a1, uint8_t a2, void *a3, uint32_t a4)
{
    struct s_1442c1230_32 *v1;
    uint32_t local_c;

    local_c = a4;
    if ((a2 & 1) != 0) {
        v1 = (struct s_1442c1230_32 *)sub_1401ef860(a1, &local_c);
        if (v1 != NULL) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_144e3ba40)(v1->f0x8_64, a3)));
        }
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140433170)(a3)));
}
