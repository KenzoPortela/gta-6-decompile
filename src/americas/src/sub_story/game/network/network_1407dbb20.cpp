#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407dbb20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_1406092e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145121fe0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/physics/physics_145260950.h"

void sub_1407dbb20(struct s_1407dbb20_0 *a1, struct s_1407dbb20_1 *a2)
{
    struct s_1407dbb20_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11, v17, v42, v44;
    bool v6;
    uint32_t v7, v46;
    void *v9, *v19, *v33;
    struct s_1407dbb20_33 *v10, *v12, *v32;
    uint16_t v13, v18, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;
    int32_t v14, v15;
    uint8_t v16;
    uint128_t v34, v35, v36, v37, v38, v39, v40, v41;
    struct s_14521d3d0_0 *v43;
    struct s_1407dbb20_35 *v45;
    uint8_t local_e8[64];
    uint8_t local_a8[106];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbea00));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct s_140609410_33 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            memset(v10, 0, 2128);
            a1->f0x6d0_64 = (uint64_t)v10;
            if (a1->f0xa97_8 != 0) {
                v11 = 0;
                do {
                    v12 = (struct s_1407dbb20_33 *)a1->f0x6d0_64;
                    v13 = *(uint16_u *)(((char *)((void *)a1)) + (v11 << 1) + 2192);
                    v14 = v12->f0x7fc_32;
                    v12->f0x7fc_32 = v14 + 1;
                    *(uint16_u *)(((char *)((void *)v12)) + ((int64_t)v14 << 1) + 1936) = v13;
                    v15 = v12->f0x838_32;
                    v16 = *(uint8_t *)(((char *)((void *)a1)) + v11 + 2304);
                    v11 = v11 + 1;
                    v12->f0x838_32 = v15 + 1;
                    *(uint8_t *)(((char *)((void *)v12)) + v15 + 2048) = v16;
                } while (v11 < a1->f0xa97_8);
                v10 = (struct s_1407dbb20_33 *)a1->f0x6d0_64;
                if (v10->f0x7fc_32 != 0) {
                    v17 = 0;
                    do {
                        sub_144f64ac0(a2, *(uint16_u *)(((char *)((void *)v10)) + (v17 << 1) + 1936), ((char *)((void *)v10)) + ((int64_t)(int32_t)v17 << 5));
                        v10 = (struct s_1407dbb20_33 *)a1->f0x6d0_64;
                        v17 = v17 + 1;
                    } while ((uint32_t)v17 < v10->f0x7fc_32);
                }
            }
            v18 = a1->f0xa04_16;
            if (v18 == 0xffff) {
                *(uint64_u *)(((char *)((void *)v10)) + 1728) = 0;
                *(uint64_u *)(((char *)((void *)v10)) + 1736) = 0x3f80000000000000;
            } else {
                v19 = ((char *)((void *)v10)) + 1728;
                sub_145261160(0, a2, v18, v19);
            }
            v20 = a1->f0xa06_16;
            if (v20 == 0xffff) {
                *(uint128_t *)(a1->f0x6d0_64 + 1744) = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145261160(1, a2, v20, ((void *)(a1->f0x6d0_64 + 1744)));
            }
            v21 = a1->f0xa08_16;
            if (v21 == 0xffff) {
                *(uint128_t *)(a1->f0x6d0_64 + 1760) = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145261160(2, a2, v21, ((void *)(a1->f0x6d0_64 + 1760)));
            }
            v22 = a1->f0xa0a_16;
            if (v22 == 0xffff) {
                *(uint128_t *)(a1->f0x6d0_64 + 1776) = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145261160(3, a2, v22, ((void *)(a1->f0x6d0_64 + 1776)));
            }
            v23 = a1->f0xa0c_16;
            if (v23 == 0xffff) {
                *(uint128_t *)(a1->f0x6d0_64 + 1792) = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145261160(4, a2, v23, ((void *)(a1->f0x6d0_64 + 1792)));
            }
            v24 = a1->f0xa0e_16;
            if (v24 == 0xffff) {
                *(uint128_t *)(a1->f0x6d0_64 + 1808) = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145261160(5, a2, v24, ((void *)(a1->f0x6d0_64 + 1808)));
            }
            v25 = a1->f0xa10_16;
            if (v25 == 0xffff) {
                *(uint128_t *)(a1->f0x6d0_64 + 1824) = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145261160(6, a2, v25, ((void *)(a1->f0x6d0_64 + 1824)));
            }
            v26 = a1->f0xa12_16;
            if (v26 == 0xffff) {
                *(uint128_t *)(a1->f0x6d0_64 + 1840) = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145261160(7, a2, v26, ((void *)(a1->f0x6d0_64 + 1840)));
            }
            v27 = a1->f0xa14_16;
            if (v27 == 0xffff) {
                *(uint128_t *)(a1->f0x6d0_64 + 1856) = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145261160(8, a2, v27, ((void *)(a1->f0x6d0_64 + 1856)));
            }
            v28 = a1->f0xa16_16;
            if (v28 == 0xffff) {
                *(uint128_t *)(a1->f0x6d0_64 + 1872) = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145261160(9, a2, v28, ((void *)(a1->f0x6d0_64 + 1872)));
            }
            v29 = a1->f0xa18_16;
            if (v29 == 0xffff) {
                *(uint128_t *)(a1->f0x6d0_64 + 1888) = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145261160(10, a2, v29, ((void *)(a1->f0x6d0_64 + 1888)));
            }
            v30 = a1->f0xa1a_16;
            if (v30 == 0xffff) {
                *(uint128_t *)(a1->f0x6d0_64 + 1904) = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145261160(11, a2, v30, ((void *)(a1->f0x6d0_64 + 1904)));
            }
            v31 = a1->f0xa1c_16;
            if (v31 == 0xffff) {
                *(uint128_t *)(a1->f0x6d0_64 + 1920) = u128(0x3f80000000000000, 0x0);
            } else {
                sub_145261160(12, a2, v31, ((void *)(a1->f0x6d0_64 + 1920)));
            }
            v32 = (struct s_1407dbb20_33 *)a1->f0x6d0_64;
            v33 = ((char *)((void *)v32)) + 1792;
            v34 = *(uint128_t *)v33;
            v35 = v32->f0x6ec_32;
            v36 = v32->f0x6e0_32;
            v37 = v32->f0x6e4_32;
            v38 = v32->f0x6e8_32;
            v39 = v34 ^ u128(0x8000000080000000, 0x8000000080000000);
            v40 = v_shuffle32x4(v39, v34, 0, 5, 2, 7);
            v41 = v_shuffle32x4(v39, v34, 4, 1, 2, 7);
            *(uint128_t *)v33 = v_fmuladd32x4(v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_shuffle32x4(v41, v41, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_shuffle64x2(v34, v39, 1, 2), v_fmuladd32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v40, v40, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v34))));
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbeaa0)));
            if (*(uint32_u *)&g_14abbeaf0 == 0) {
                *(uint64_u *)local_a8 = 0xfa0193242deefadd;
                *(uint16_u *)&local_a8[8] = 7940;
                *(uint64_u *)&local_a8[12] = 0xaf3a3cc4f5c3a5b6;
                *(uint16_u *)&local_a8[20] = 7938;
                *(uint64_u *)&local_a8[24] = 0x3990866c2deefadd;
                *(uint16_u *)&local_a8[32] = 7940;
                *(uint64_u *)&local_a8[36] = 0x54e7ca642deefadd;
                *(uint16_u *)&local_a8[44] = 7940;
                *(uint64_u *)&local_a8[48] = 0x70977dd5;
                *(uint16_u *)&local_a8[56] = 7938;
                *(uint64_u *)&local_a8[60] = 0x70d27729;
                *(uint16_u *)&local_a8[68] = 7936;
                *(uint64_u *)&local_a8[72] = 0xb6108b542deefadd;
                *(uint16_u *)&local_a8[80] = 7940;
                *(uint64_u *)&local_a8[84] = 0x6c61bfd92deefadd;
                *(uint16_u *)&local_a8[92] = 7940;
                *(uint64_u *)&local_a8[96] = 0x9120cdc2deefadd;
                *(uint16_u *)&local_a8[104] = 7940;
                ((struct class_1461ae0e0 *)((struct class_1461ae0e0 *)local_e8))->ctor_6(0, 0, &g_14abbebc8);
                *(ptr_u *)local_e8 = (void *)&g_146727740;
                *(uint32_u *)&local_e8[48] = 9;
                *(ptr_u *)&local_e8[56] = local_a8;
                ((void (*)(FD_ANYARGS))sub_144db8f30)(local_e8, &g_14abbeac0, 0, &g_14abbebc8);
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbeaa0)));
            v42 = a2->f0x18_64;
            sub_144e3f530(((struct s_140034e90_1 *)(local_a8)), ((struct s_140075a70_38 *)(class_146354540__vf1((struct class_146354540 *)*(uint64_u *)(a1->f0x6c8_64 + 56)))), v42);
            v43 = (struct s_14521d3d0_0 *)sub_144f97130(336);
            if (v43 == NULL) {
                sub_140433170(local_e8);
            } else {
                sub_14521d3d0(v43, ((struct s_140075a70_38 *)(&g_14abbeac0)), ((char *)((void *)v43)) + 64, 272, 1);
                sub_1400f2130(local_e8, v43);
            }
            v44 = a1->f0x6d0_64 + 2112;
            v45 = ((struct s_140034e90_1 *)(*(ptr_u *)v44));
            *(uint64_u *)v44 = *(uint64_u *)local_e8;
            if (v45 != NULL) {
                v46 = atomic_add32((uint64_t)&v45->f0x30_32, 0xffffffff);
                if (v46 == 1) {
                    sub_144e3f350(v45);
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v45, 64);
                }
            }
            sub_144da54f0(((struct s_140034e90_1 *)(*(uint64_u *)(a1->f0x6d0_64 + 2112))), ((struct s_140034e90_1 *)(local_a8)), 0, ((uint64_t)(&g_14abbebc8)));
            sub_144e3f340(((struct s_140034e90_1 *)(local_a8)));
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
