#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144da2920.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/system/system_14555dcb0.h"

void sub_140219d90(struct s_140219d90_0 *a1, struct s_140219d90_1 *a2, struct s_140219d90_2 *a3)
{
    uint32_t v1, v2, v5, v12, v13, v16, v17, v40, v42, v44;
    bool v3, v19, v41, v46, v50;
    struct s_140219d90_33 *v4;
    uint128_t v6, v31, v32, v33, v34;
    uint8_t v7, v20, v21, v25, v26, v27, v37;
    uint64_t v8, v9, v10, v30, v38, v39;
    struct s_140219d90_34 *v11;
    struct s_140219d90_35 *v14;
    uint16_t v15;
    int16_t v18;
    void *v22, *v23, *v28, *v29;
    struct s_140219d90_38 *v24;
    float v35;
    struct s_140219d90_37 *v36;
    int64_t v43, v45, v47, v48, v49;
    uint8_t local_a2;
    uint8_t local_a1;
    uint8_t local_a0[24];
    uint128_t local_88;
    uint8_t local_78[16];

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0x4cbebc20;
    a2->f0xc_16 = 0;
    if (a3->f0x2c_8 == 0) {
        if ((uint8_t)sub_144da2920(a1->f0x61c_32) != 0) {
            return;
        }
    }
    if (a3->f0x2e_8 == 0) {
        if ((*(uint32_u *)(a1->f0x360_64 + 1) & 0xc) == 4) {
            return;
        }
    }
    if (a3->f0x2d_8 == 0) {
        if ((*(uint32_u *)(a1->f0x360_64 + 1) & 0x30) == 16) {
            return;
        }
    }
    *(ptr_u *)&local_a0[8] = a2;
    sub_14555dcb0(a3);
    v1 = a1->f0x338_32;
    for (;;) {
    continue_b7:
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x338_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(ptr_u *)&local_a0[8];
            v5 = a1->f0x354_32;
            v6 = v4->f0x8_32;
            v7 = v4->f0xc_8;
            v8 = v4->f0x0_64;
            local_a1 = v4->f0xd_8;
            local_a2 = v7;
            *(uint64_u *)&local_a0[16] = v8;
            if (v5 != 0) {
                v9 = 0;
                do {
                    v10 = v9 << 3;
                    v11 = *(ptr_u *)(a1->f0x358_64 + v10);
                    if (v11 != NULL) {
                        v12 = v11->f0x388_32;
                        v13 = *(uint32_u *)((void *)a3 + ((uint64_t)(v12 >> 5) << 2) + 28);
                        if (!((v13 >> (v12 & 0x1f)) & 1)) {
                            if ((uint64_t)v11 != a3->f0x20_64) {
                                v14 = (struct s_140219d90_35 *)VCALL(v11, 6)(v11, v13);
                                if (v14 == NULL) {
                                    v15 = 0xffff;
                                    v16 = 0xfffc0000;
                                } else {
                                    v17 = v14->f0xaf4_32;
                                    v15 = v17;
                                    v16 = v17 & 0xffff0000;
                                }
                                v18 = a3->f0x50_16;
                                v19 = v15 == (uint16_t)v18;
                                v20 = ((uint16_t)(v16 >> 16) ^ a3->f0x52_16) < 4;
                                if (v19 || a3->f0x31_8 == 0) {
                                    v21 = v20 & v19;
                                    v22 = *(ptr_u *)(a1->f0x358_64 + v10);
                                    if (VCALL(v22, 6)(v22)   != 0) {
                                        v23 = *(ptr_u *)(a1->f0x358_64 + v10);
                                        if (*(int8_t *)(VCALL(v23, 6)(v23)   + 3030) < 0) {
                                            v24 = *(ptr_u *)&local_a0[8];
                                            v24->f0x0_64 = *(uint64_u *)(a1->f0x358_64 + v10);
                                            v24->f0x8_32 = 0;
                                            v24->f0xd_8 = v21;
                                            v24->f0xc_8 = v19;
                                            sub_140323580((void *)a1 + 824);
                                            return;
                                        }
                                    }
                                    if ((uint8_t)sub_144d9d7a0(a3->f0x50_16, a3->f0x52_16) == 0) {
                                        v25 = 0;
                                    } else if (a3->f0x2f_8 != 1) {
                                        v25 = 0;
                                    } else {
                                        if (v21 == 0 && (local_a1 & 1) != 0) goto continue_b49;
                                        if (!v19 && (local_a2 & 1) != 0) goto continue_b49;
                                        v26 = local_a1;
                                        v27 = local_a2;
                                        local_a1 = v26 | v21;
                                        local_a2 = v27 | v19;
                                        v25 = (((v15 != (uint16_t)v18) | v27) & ((v21 ^ 1) | v26)) ^ 1;
                                    }
                                    v28 = (void *)a3 + 64;
                                    v29 = *(ptr_u *)(a1->f0x358_64 + v10);
                                    v30 = *(uint64_u *)(*(uint64_u *)v29 + 64);
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v28)) & 7) != 0) {
                                        ((fn_t)v30)(v29, &local_88);
                                        v31 = v_fsub32x4(*(uint128_t *)v28, local_88);
                                        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                    } else {
                                        ((fn_t)v30)(v29, local_78);
                                        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_78,   &v34);
                                    }
                                    v35 = a3->f0x18_f32;
                                    if (((v25 | (uint8_t)(v_fcmp_olt32x4(v34, v6) & v_fcmp_olt32x4(v34, (uint128_t)as_u32(v35 * v35)))) & 1) != 0) {
                                        *(uint64_u *)&local_a0[16] = *(uint64_u *)(a1->f0x358_64 + v10);
                                        v6 = v34;
                                    }
                                }
                            }
                        }
                    }
                continue_b49:
                    v9 = v9 + 1;
                } while (v9 < a1->f0x354_32);
            }
            v36 = *(ptr_u *)&local_a0[8];
            v37 = local_a2;
            v38 = *(uint64_u *)&local_a0[16];
            v36->f0xd_8 = local_a1;
            v36->f0xc_8 = v37;
            v36->f0x8_32 = v6;
            v36->f0x0_64 = v38;
            sub_140323580((void *)a1 + 824);
            return;
        }
        v39 = v1;
        v40 = atomic_cas32((uint64_t)&a1->f0x338_32, v1, v1 + 256);
        v41 = v1 == v40;
        if (v1 != v40) {
            v1 = v41 ? v39 : (uint64_t)v40;
            continue;
        }
        v42 = ((uint32_t)a1->f0x340_64 >> 7) & 0xffffff;
        v43 = a1->f0x340_64;
        v44 = v42;
        while (v44 != 0) {
            if (v43 < 4294967296) {
                pause();
                v43 = a1->f0x340_64;
            } else {
                v45 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                v46 = v43 == v45;
                v47 = v46 ? v43 : v45;
                if (v43 == v47) {
                    v1 = v39;
                    goto continue_b7;
                }
                v43 = v47;
            }
            v44 = v44 - 1;
        }
        v48 = a1->f0x340_64;
        do {
            *(uint64_u *)local_a0 = v48;
            for (; v48 <= 4294967295; v48 = *(uint64_u *)local_a0) {
                if ((uint8_t)sub_140006180((void *)a1 + 832, 1, local_a0) != 0) {
                    v1 = v39;
                    goto continue_b7;
                }
            }
            v49 = atomic_cas64((uint64_t)&a1->f0x340_64, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
            v50 = v48 == v49;
            v48 = v50 ? v48 : v49;
        } while (*(uint64_u *)local_a0 != (uint64_t)v48);
        v1 = v39;
    }
}
