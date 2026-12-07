#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1404570c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/animation/animation_1404579f0.h"
#include "americas/src/sub_story/game/physics/physics_1424e3580.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/script/script_144f60d10.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a800.h"
#include "americas/src/sub_story/game/renderer/renderer_14528a820.h"

void sub_1404570c0(struct s_1404572a0_0 *a1)
{
    sub_1404572a0(a1); return;
}

void sub_1404570d0(struct s_1404570d0_0 *a1)
{
    uint64_t v1;
    struct s_1404570d0_32 *v2;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 250) <= 6) {
        v2 = (struct s_1404570d0_32 *)sub_144da0df0(*(uint32_u *)(v1 + 156));
        if (v2 == NULL || (v2->f0x28_8 & 6) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_14528a800(a1, 83) == 0) {
        if ((uint8_t)sub_144ec04e0(a1, 83) != 0) {
            sub_1404579f0(a1, 83, 1, -1.0f);
        }
    }
    if ((uint8_t)sub_14528a800(a1, 84) == 0) {
        if ((uint8_t)sub_144ec04e0(a1, 84) != 0) {
            sub_1404579f0(a1, 84, 1, -1.0f);
        }
    }
    if ((uint8_t)sub_14528a800(a1, 85) == 0) {
        if ((uint8_t)sub_144ec04e0(a1, 85) != 0) {
            sub_1404579f0(a1, 85, 1, -1.0f);
        }
    }
    if ((uint8_t)sub_14528a800(a1, 86) == 0) {
        if ((uint8_t)sub_144ec04e0(a1, 86) != 0) {
            sub_1404579f0(a1, 86, 1, -1.0f);
        }
    }
    if ((uint8_t)sub_14528a800(a1, 87) == 0) {
        if ((uint8_t)sub_144ec04e0(a1, 87) != 0) {
            sub_1404579f0(a1, 87, 1, -1.0f);
        }
    }
    if ((uint8_t)sub_14528a800(a1, 88) != 0) {
        return;
    }
    if ((uint8_t)sub_144ec04e0(a1, 88) == 0) {
        return;
    }
    sub_1404579f0(a1, 88, 1, -1.0f); return;
}

void sub_1404572a0(struct s_1404572a0_0 *a1)
{
    uint32_t v1, v2;

    if (a1->f0x4c_32 != 0) {
        v1 = 0;
        do {
            sub_140457720(a1, v1);
            v2 = v1 + 1;
            v1 = v2;
        } while (v1 < a1->f0x4c_32);
    }
    return;
}

void sub_1404572d0(struct s_1404572d0_0 *a1)
{
    void *v1, *v10, *v14;
    uint32_t v2, v4, v5, v6, v7, v8, v9, v12, v13, v16, v17, v18, v19, v51;
    struct s_1404572d0_32 *v3;
    uint128_t v11, v15, v42, v45, v50;
    struct s_1404572d0_34 *v20;
    struct s_1404572d0_35 *v21;
    struct s_1404572d0_36 *v22;
    struct s_1404572d0_37 *v23;
    int16_t v24, v26, v28, v30, v32, v34, v36, v38;
    struct s_1404572d0_38 *v25, *v27, *v29, *v31, *v33, *v35, *v37, *v39;
    float v40, v41, v43, v44, v46, v47, v48, v49;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(((char *)(v1)) + 156);
    v3 = (struct s_1404572d0_32 *)sub_144fe37f0(v2);
    v4 = v3->f0x30_32;
    if (v4 == 0) {
        return;
    }
    v5 = v4 - 1;
    v6 = *(uint32_u *)(*(uint64_u *)&g_146c40b18 + 104);
    v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
    v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
    v9 = (v8 >> 16) ^ v8;
    v10 = (void *)v3->f0x38_64;
    v11 = (uint8_t)v9 & 0x7f;
    v12 = v9 >> 7;
    for (;;) {
        v13 = v12 & v5;
        v14 = ((char *)(v10)) + (uint64_t)v13 * 144;
        v15 = *(uint128_t *)v14;
        v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v16 != 0) {
            v17 = (uint16_t)v16;
            do {
                v18 = ctz32(v17);
                if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v6) goto continue_140457398;
                v19 = (v13 << 4) | v18;
                if (v19 == -1) {
                    return;
                }
                v20 = ((struct s_1402ce120_34 *)(*(ptr_u *)(v3->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v10)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) << 3))));
                if (v20 == NULL) {
                    return;
                }
                v21 = (struct s_1404572d0_35 *)sub_144e25990(v2);
                v22 = ((struct s_14002e3c0_35 *)(*(ptr_u *)(((char *)(v1)) + 32)));
                v23 = ((struct s_1404572d0_37 *)(*(ptr_u *)v22->f0xf8_64));
                v24 = v23->f0x16a_16;
                if (v24 != -1) {
                    v25 = (struct s_1404572d0_38 *)v21->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v25->f0x170_64)), v25->f0x1bc_8, (uint32_t)v24) != 0) {
                        return;
                    }
                    v22 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                v26 = v23->f0x16c_16;
                if (v26 != -1) {
                    v27 = (struct s_1404572d0_38 *)v21->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v27->f0x170_64)), v27->f0x1bc_8, (uint32_t)v26) != 0) {
                        return;
                    }
                    v22 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                v28 = v23->f0x16e_16;
                if (v28 != -1) {
                    v29 = (struct s_1404572d0_38 *)v21->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v29->f0x170_64)), v29->f0x1bc_8, (uint32_t)v28) != 0) {
                        return;
                    }
                    v22 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                v30 = v23->f0x170_16;
                if (v30 != -1) {
                    v31 = (struct s_1404572d0_38 *)v21->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v31->f0x170_64)), v31->f0x1bc_8, (uint32_t)v30) != 0) {
                        return;
                    }
                    v22 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                v32 = v23->f0x172_16;
                if (v32 != -1) {
                    v33 = (struct s_1404572d0_38 *)v21->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v33->f0x170_64)), v33->f0x1bc_8, (uint32_t)v32) != 0) {
                        return;
                    }
                    v22 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                v34 = v23->f0x174_16;
                if (v34 != -1) {
                    v35 = (struct s_1404572d0_38 *)v21->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v35->f0x170_64)), v35->f0x1bc_8, (uint32_t)v34) != 0) {
                        return;
                    }
                    v22 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                v36 = v23->f0x176_16;
                if (v36 != -1) {
                    v37 = (struct s_1404572d0_38 *)v21->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v37->f0x170_64)), v37->f0x1bc_8, (uint32_t)v36) != 0) {
                        return;
                    }
                    v22 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                v38 = v23->f0x178_16;
                if (v38 != -1) {
                    v39 = (struct s_1404572d0_38 *)v21->f0x18_64;
                    if ((uint8_t)sub_144e2a530(((struct s_140007c20_0 *)(v39->f0x170_64)), v39->f0x1bc_8, (uint32_t)v38) != 0) {
                        return;
                    }
                    v22 = (struct s_1404572d0_36 *)__clobbered_rcx;
                }
                if ((uint8_t)sub_140005970(((uint64_t)v22 & 0xffffffffffffff00) | a1->f0x8d_8) != 0) {
                    return;
                }
                v40 = v20->f0x28_f32;
                v41 = 1.0f - a1->f0x38_f32;
                v42 = insert128(0x3f800000, as_u32(v41 * v40), 0, 32);
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 181, 4, f32_fma(-v41, v40, -0.0f), 1, ((uint64_t)(((char *)((void *)a1)) + 80)), 1);
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 182, 4, v42, 1, ((uint64_t)(((char *)((void *)a1)) + 96)), 1);
                v43 = 1.0f - a1->f0x38_f32;
                v44 = v20->f0x2c_f32;
                v45 = insert128(0x3f800000, as_u32(v43 * v44), 0, 32);
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 183, 4, f32_fma(-v43, v44, -0.0f), 1, 0, 1);
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 184, 4, v45, 1, 0, 1);
                v46 = 1.0f - a1->f0x38_f32;
                v47 = v20->f0x30_f32;
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 185, 4, insert128(0x3f800000, as_u32(v46 * v47), 0, 32), 1, 0, 1);
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 186, 4, f32_fma(-v46, v47, -0.0f), 1, 0, 1);
                v48 = 1.0f - a1->f0x38_f32;
                v49 = v20->f0x34_f32;
                v50 = insert128(0x3f800000, as_u32(v48 * v49), 0, 32);
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 187, 4, f32_fma(-v48, v49, -0.0f), 1, 0, 1);
                sub_14528a820(((struct s_1400016d0_33 *)(v1)), 188, 4, v50, 1, 0, 1);
                return;
            continue_140457398:
                v51 = (v17 - 1) & v17;
                v17 = v51;
            } while (v17 != 0);
        }
        if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
        v12 = v13 + 1;
    }
    return;
}

void sub_140457720(struct s_140457720_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v9, v16;
    uint32_t v2, v4, v5, v18;
    struct s_140457720_32 *v3;
    void *v6, *v8, *v11;
    bool v10;
    uint128_t v12, v13, v14, v15, v19, v20;
    uint8_t v17;

    v1 = a1->f0x50_64 + (uint64_t)a2 * 288;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v4 * v3->f0x8_32;
    v8 = (void *)(v1 + 144);
    *(uint128_t *)(v1 + 224) = *(uint128_t *)v8;
    v9 = a1->f0xa4_32;
    v10 = a1->f0x4c_32 != 1;
    if (!v10 && *(uint8_t *)(v1 + 276) == 1) {
        v9 = a1->f0xa8_32;
    }
    if ((uint32_t)v9 == -1) {
        return;
    }
    v11 = (void *)(v1 + 32);
    ((struct class_1462e6510 *)((struct class_1462e6510 *)((uint64_t)v6 + v7)))->vf29(v9, v11);
    v12 = *(uint128_t *)v11;
    v13 = *(uint128_t *)(v1 + 48);
    v14 = *(uint128_t *)(v1 + 64);
    v15 = *(uint128_t *)(v1 + 80);
    v16 = a1->f0x8_64 & 0xfffffffffffffff0;
    v17 = *(uint8_t *)(v16 + 250);
    if (v17 != 10) {
        if ((uint8_t)sub_1424e3580(((struct s_14178a8d0_34 *)(*(uint64_u *)(v16 + 32))), v17) == 0) {
            v18 = *(uint32_u *)&g_149fefe7c;
        } else {
            v19 = v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e));
            v18 = *(uint32_u *)&g_149fefe84;
            v20 = v_fmuladd32x4(v_fneg32x4(v14), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmul32x4(v12, v19));
            v14 = v_fmuladd32x4(v12, u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmul32x4(v19, v14));
            v12 = v20;
        }
    } else {
        v18 = *(uint32_u *)&g_149fefe80;
        if (!v10 && *(uint8_t *)(v1 + 276) != 0) {
            v18 = v18 ^ 0x80000000;
        }
    }
    *(uint128_t *)(v1 + 96) = v12;
    *(uint128_t *)(v1 + 112) = v13;
    *(uint128_t *)(v1 + 128) = v14;
    *(uint128_t *)v8 = v_fmuladd32x4(v12, v_shuffle32x4((uint128_t)v18, (uint128_t)v18, 0, 0, 0, 0), v15);
    return;
}
