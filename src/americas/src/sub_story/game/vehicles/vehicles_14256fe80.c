#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256fe80.h"
#include "americas/src/sub_story/game/physics/physics_1400560b0.h"
#include "americas/src/sub_story/game/task/ai_14013fff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e547d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/audio/audio_144ebb1d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47800.h"
#include "americas/src/sub_story/game/physics/physics_145036370.h"

void sub_14256fe80(struct s_14256fe80_0 *a1, uint32_t a2, uint64_t a3)
{
    uint16_t v1, v29, v42, v43, v57;
    uint32_t v2, v3, v5, v6, v7, v8, v13, v15, v16, v17, v18, v19, v20, v22, v24, v30, v31, v34, v35,
        v36, v44, v45, v47, v52, v58;
    uint64_t v4, v10, v23, v25, v32, v37, v38, v39, v40, v41, v49, v50, v51, v53, v54, v55, v56;
    bool v9, v21;
    struct s_14256fe80_33 *v11;
    void *v12, *v26, *v33;
    int32_t v14, v46, v48;
    struct s_14256fe80_34 *v27;
    struct s_14256fe80_35 *v28;
    uint32_t local_b10;
    uint32_t local_b0c;
    uint64_t local_b08;
    uint64_t local_b00;
    uint64_t local_af8;
    uint64_t local_af0;
    uint64_t local_ae8;
    uint8_t local_ae0[16];
    uint8_t local_ad0[976];
    uint8_t local_700[136];
    uint8_t local_678[528];
    uint8_t local_468[528];
    uint8_t local_258[529];

    v1 = atomic_add16((uint64_t)&a1->f0x42_16, 1);
    v2 = a1->f0x0_32;
    for (;;) {
        if (a1->f0x8_32 - a1->f0x4_32 >= v2) continue;
        do {
            v3 = v2 - 1;
            v4 = a1->f0x8_32;
            for (;;) {
                v5 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v4 & v3) << 2));
                if (v5 != (uint32_t)v4) {
                    v6 = a1->f0x8_32;
                    if (v5 < (uint32_t)v4) break;
                    v4 = v6;
                } else {
                    v7 = v4 + 1;
                    v8 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v4, v7);
                    v9 = (uint32_t)v4 == v8;
                    v4 = v9 ? v4 : (uint64_t)v8;
                    if (v9) {
                        v10 = (uint64_t)((uint32_t)v4 & v3) << 2;
                        *(uint32_u *)(a1->f0x18_64 + v10) = a2;
                        *(uint32_u *)(a1->f0x10_64 + v10) = v7;
                        if (v1 != 0) {
                            return;
                        }
                        v11 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        local_af0 = (uint64_t)local_700;
                        local_b00 = (uint64_t)local_678;
                        v12 = (void *)v11->f0xfe8_64;
                        v13 = *(uint8_t *)(v12 + 115);
                        local_b0c = *(uint8_t *)(v12 + 116);
                        local_b10 = v13;
                        local_af8 = (uint64_t)local_258;
                        local_b08 = (uint64_t)local_468;
                        v14 = 1;
                        for (;;) {
                        continue_b12:
                            if (a1->f0x4_32 != a1->f0x8_32) {
                                v15 = a1->f0x0_32;
                                v16 = v15 - 1;
                                for (;;) {
                                    v17 = a1->f0x4_32;
                                    v18 = v17 + 1;
                                    v19 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v17 & v16) << 2));
                                    if (v19 != v18) goto continue_14256ffb7;
                                    v20 = atomic_cas32((uint64_t)&a1->f0x4_32, v17, v18);
                                    v21 = v17 == v20;
                                    v22 = v21 ? (uint64_t)v17 : (uint64_t)v20;
                                    if (!v21) goto continue_14256ffb7;
                                    v23 = (uint64_t)(v22 & v16) << 2;
                                    v24 = *(uint32_u *)(a1->f0x18_64 + v23);
                                    *(uint32_u *)(a1->f0x10_64 + v23) = v17 + v15;
                                    v25 = a1->f0x28_64;
                                    v26 = (void *)(v25 + (uint64_t)v24 * 72);
                                    v27 = *(ptr_u *)v26;
                                    v28 = (struct s_14256fe80_35 *)v27->f0xf0_64;
                                    if ((uint8_t)sub_144f47800(a1, v24)   == 0) {
                                        v29 = atomic_add16((uint64_t)&a1->f0x42_16, 0xffff);
                                        v30 = (v25 & 0xffffffffffff0000) | v29;
                                    } else {
                                        *(uint32_u *)(v26 + 62) = 0x10001;
                                        v31 = a1->f0x34_32;
                                        *(uint16_u *)(v26 + 58) = v31;
                                        if (v31 != a1->f0x30_32) {
                                            v32 = v31;
                                            v33 = (void *)a1->f0x38_64;
                                            v34 = 0;
                                        } else {
                                            v35 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                                            v33 = (void *)sub_144d9c140(2, (uint64_t)v35 << 1);
                                            v36 = a1->f0x34_32;
                                            if (v36 != 0) {
                                                memcpy(v33, a1->f0x38_64, (uint64_t)v36 << 1);
                                            }
                                            v37 = a1->f0x38_64;
                                            if (v37 != 0) {
                                                sub_144d9c130(v37);
                                            }
                                            a1->f0x38_64 = (uint64_t)v33;
                                            a1->f0x30_32 = v35;
                                            v32 = a1->f0x34_32;
                                            v34 = 0;
                                        }
                                        a1->f0x34_32 = v32 + 1;
                                        *(uint16_u *)(v33 + ((uint64_t)(uint32_t)v32 << 1)) = v24;
                                        if ((v28->f0xd8_8 & 2) != 0) {
                                            v38 = local_af0;
                                            v39 = local_b08;
                                            v40 = *(uint64_u *)(v28->f0x80_64 + 184);
                                            *(ptr_u *)&local_ae0[8] = local_ad0;
                                            *(uint64_u *)local_ae0 = 0x100000078;
                                            *(uint64_u *)&local_ad0[968] = v38;
                                            *(uint64_u *)&local_ad0[960] = 0x100000078;
                                            v41 = local_af8;
                                            *(uint64_u *)&local_700[128] = local_b00;
                                            *(uint64_u *)&local_700[120] = 64;
                                            *(uint64_u *)&local_678[520] = v39;
                                            *(uint64_u *)&local_678[512] = 64;
                                            *(uint64_u *)&local_468[520] = v41;
                                            *(uint64_u *)&local_468[512] = 64;
                                            *(uint64_u *)&local_258[512] = 0;
                                            *(uint64_u *)&local_258[520] = v40;
                                            *(uint8_t *)&local_258[528] = v34;
                                            *(ptr_u *)local_ad0 = v28;
                                            *(uint8_t *)local_700 = v34;
                                            sub_1400560b0(local_ae0, 0, 7, 4);
                                            sub_144e547d0(local_ae0);
                                        }
                                        v42 = v27->f0x18c_16;
                                        v43 = v27->f0x20_16;
                                        local_ae8 = (uint64_t)v28;
                                        if (v42 != 0) {
                                            v44 = v27->f0x18a_16;
                                            v45 = 0;
                                            do {
                                                sub_145036370(a1, v24, v44, a3);
                                                v46 = v44 + 1;
                                                v47 = v45 + 1;
                                                v44 = v46 >= v43 ? v34 : (uint32_t)v46;
                                                v45 = v47;
                                            } while (v45 < v27->f0x18c_16);
                                        }
                                        v48 = v27->f0x2c_32;
                                        if (v48 < 1) {
                                            v49 = 0;
                                        } else {
                                            v50 = (int64_t)v48 << 5;
                                            v51 = 0;
                                            v52 = v43;
                                            v49 = 0;
                                            do {
                                                if (*(uint16_u *)(v27->f0x30_64 + v51 + 8) != 0) {
                                                    sub_145036370(a1, v24, v52, a3);
                                                    v49 = (uint32_t)v49 + 1;
                                                }
                                                v51 = v51 + 32;
                                                v52 = v52 + 1;
                                            } while (v50 != v51);
                                        }
                                        v53 = local_af0;
                                        v54 = local_b08;
                                        v55 = *(uint64_u *)(*(uint64_u *)(local_ae8 + 128) + 184);
                                        *(ptr_u *)&local_ae0[8] = local_ad0;
                                        *(uint64_u *)local_ae0 = 120;
                                        *(uint64_u *)&local_ad0[968] = v53;
                                        *(uint64_u *)&local_ad0[960] = 120;
                                        v56 = local_af8;
                                        *(uint64_u *)&local_700[128] = local_b00;
                                        *(uint64_u *)&local_700[120] = 64;
                                        *(uint64_u *)&local_678[520] = v54;
                                        *(uint64_u *)&local_678[512] = 64;
                                        *(uint64_u *)&local_468[520] = v56;
                                        *(uint64_u *)&local_468[512] = 64;
                                        *(uint64_u *)&local_258[512] = 0;
                                        *(uint64_u *)&local_258[520] = v55;
                                        *(uint8_t *)&local_258[528] = 0;
                                        if ((uint8_t)sub_144e6a3a0(v27, local_ae0, (uint32_t)v49) != 0) {
                                            sub_144ebb1d0(v27->f0xe0_64, local_b0c, local_b10, 0);
                                        }
                                        sub_1400560b0(local_ae0, 0, 7, 4);
                                        v57 = atomic_add16((uint64_t)&a1->f0x42_16, 0xffff);
                                        v30 = (v49 & 0xffffffffffff0000) | v57;
                                        sub_144e547d0(local_ae0);
                                    }
                                    v14 = (uint16_t)(v30 - 1);
                                    break;
                                continue_14256ffb7:
                                    if (v18 > v19) goto continue_b12;
                                }
                            }
                            if (v14 <= 0) break;
                        }
                        return;
                    }
                }
            }
            v58 = a1->f0x0_32;
            v2 = v58;
        } while (v6 - a1->f0x4_32 < v2);
        v2 = v58;
    }
}
