#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144f57030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400551d0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c0ec0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_140bfb0b0.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d800.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e29d40.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f578c0.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/physics/physics_144f57940.h"
#include "americas/src/sub_story/game/physics/physics_144f57960.h"
#include "americas/src/sub_story/game/task/ai_145240170.h"

int32_t sub_144f57030(struct s_144f57030_0 *a1, uint32_t a2, uint64_t a3, void *a4)
{
    uint32_t v1, v7, v13, v16, v18, v23, v29, v35, v36, v44, v58, v61, v65;
    uint64_t v2, v3, v5, v6, v21, v28, v37, v56, v64;
    struct s_144f57030_32 *v4;
    uint8_t v8, v9, v25, v26, v27, v30, v33, v41, v55, v57, v68;
    struct s_144f57030_33 *v10;
    int16_t v11;
    struct s_144f57030_44 *v12;
    void *v14, *v15, *v19, *v24, *v45, *v47, *v60;
    struct s_144f57030_45 *v17;
    struct s_1400c0ec0_0 *v20;
    struct s_144f57030_48 *v22;
    struct s_144f57030_34 *v31;
    struct s_144f57030_35 *v32;
    struct s_144f57030_46 *v34;
    struct s_144f57030_47 *v38;
    int32_t v39, v42;
    bool v40, v43;
    struct s_144f57030_39 *v46;
    uint16_t v48;
    uint128_t v49, v50, v51, v52, v53, v54, v69, v70;
    struct s_144f57030_40 *v59;
    float v62, v63;
    struct s_144f57030_42 *v66;
    struct s_144f57030_41 *v67;
    uint8_t local_f4[8];
    uint8_t local_ec[20];
    uint8_t local_d8[16];
    uint8_t local_c4[12];
    uint32_t local_b4;
    uint32_t local_b0;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)a2, v1) == 0) {
        v2 = 0;
    } else {
        *(uint64_u *)&local_c4[4] = a3;
        v3 = sub_144f57850(a2);
        v4 = *(ptr_u *)&g_149e58198;
        *(uint64_u *)&local_ec[4] = v3;
        v5 = v4->f0x0_64;
        v6 = v4->f0x8_32;
        *(uint64_u *)&local_ec[12] = v6;
        v7 = (v3 - v5) / v6;
        if (a1 == NULL) {
            v8 = 0;
            v9 = 0;
        } else if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
            v10 = (struct s_144f57030_33 *)sub_144e29d40(a1->f0x9c_32);
            if (v10 == NULL) {
                v8 = 0;
                v9 = 0;
            } else {
                v11 = v10->f0x69_16;
                if (v11 != -1) {
                    v12 = *(ptr_u *)&g_148420810;
                    v13 = (uint32_t)v11 & 0xffffff;
                    if ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & v12->f0x30_32) != 0) {
                        v8 = 0;
                        v9 = 0;
                    } else {
                        v14 = (void *)v12->f0x0_64;
                        if (v14 == NULL) {
                            v8 = 0;
                            v9 = 0;
                        } else {
                            v15 = v14 + v13 * v12->f0x8_32;
                            if ((*(uint8_t *)(v15 + 124) & 4) == 0 && (*(uint8_t *)(v15 + 44) & 8) != 0) {
                                v8 = 0;
                                v9 = 0;
                            } else {
                                v16 = *(uint32_u *)(v15 + 8);
                                v17 = (struct s_144f57030_45 *)sub_144f57850(v16);
                                sub_144d9d8d0((uint16_t)(v16 >> 16), local_ec);
                                v18 = *(uint32_u *)local_ec;
                                v19 = (void *)v17->f0x168_64;
                                if ((*(uint8_t *)(v19 + ((uint64_t)v18 << 3)) & 2) != 0) {
                                    v20 = (struct s_1400c0ec0_0 *)sub_144f57960(v17, v18);
                                    if (v20 == NULL) {
                                        v8 = 1;
                                        v9 = 0;
                                    } else {
                                        v21 = *(uint64_u *)&local_ec[4];
                                        *(uint64_u *)local_d8 = 0;
                                        *(uint32_u *)local_f4 = 0xffffffff;
                                        sub_1400c0ec0(v20, v21, local_d8, local_f4);
                                        v22 = *(ptr_u *)local_d8;
                                        v8 = 1;
                                        v9 = v22 != NULL;
                                        if (v22 != NULL) {
                                            v23 = *(uint32_u *)(*(uint64_u *)(v22->f0x118_64 + 48) + ((uint64_t)*(uint32_u *)local_f4 << 2));
                                            if (v23 <= 255 && (int32_t)v22->f0x134_32 > (int32_t)v23) {
                                                v24 = *(ptr_u *)(v22->f0x138_64 + ((uint64_t)v23 << 3));
                                                if (v24 != NULL && (*(uint8_t *)(v24 + 124) & 4) == 0) {
                                                    v8 = (*(uint8_t *)(v24 + 44) & 8) == 0;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    *(uint32_u *)local_d8 = 0xffffffff;
                                    sub_1400551d0(v17->f0x134_32, v19, local_d8, local_f4, v18);
                                    v8 = 1;
                                    v9 = *(int32_u *)local_d8 > 0;
                                }
                            }
                        }
                    }
                } else {
                    v8 = 0;
                    v9 = 0;
                }
            }
        } else {
            v8 = 0;
            v9 = 0;
        }
        if (v1 == 0xfffc) {
            v25 = 0;
            v26 = 0;
            v2 = (uint32_t)(v9 | v25) | 0x1ffe;
        } else if ((v1 & 3) != 0) {
            v27 = 0;
            v26 = 0;
            v2 = (uint32_t)(v9 | v27) | 0x1ffe;
        } else {
            ((int32_t (*)(FD_ANYARGS))sub_144d9d8a0)((uint16_t)v1, local_d8,   &v28);
            v29 = (v28 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)local_d8 == 0);
            if (v8 != 0) {
                v30 = 1;
            } else {
                v30 = v29;
            }
            if (v30 != 0) {
                v26 = 0;
                v2 = (uint32_t)(v9 | (uint8_t)v29) | 0x1ffe;
            } else {
                sub_144d9d8a0((uint16_t)v1, local_d8);
                v26 = 1;
                v2 = *(uint32_u *)local_d8;
            }
        }
        if (((a2 > 0xfffbffff) | (((uint8_t)(a2 >> 16) & 1) == 0)) == 0) {
            v31 = *(ptr_u *)&local_ec[4];
            *(uint32_u *)local_ec = 0xffffffff;
            *(uint32_u *)local_f4 = 0xffffffff;
            *(uint32_u *)local_c4 = 0;
            v32 = (struct s_144f57030_35 *)v31->f0x20_64;
            sub_144d9d8d0((uint16_t)v1, &local_9c);
            sub_144f578f0(v32->f0xe0_64, local_9c, local_ec, local_f4, local_c4);
            v33 = *(uint32_u *)local_c4;
            if ((v33 & 2) != 0) {
                sub_144d9d8d0((uint16_t)v1, &local_a0);
                v34 = (struct s_144f57030_46 *)sub_144f57960(*(uint64_u *)&local_ec[4], local_a0);
                if (v34 == NULL) {
                    v35 = 0;
                    v36 = 0;
                } else if (v34->f0x118_64 == 0) {
                    v35 = 0;
                    v36 = 0;
                } else {
                    v37 = *(uint64_u *)&local_ec[4];
                    *(uint64_u *)local_d8 = 0;
                    local_b0 = 0xffffffff;
                    sub_1400c0ec0(v34, v37, local_d8, &local_b0);
                    v38 = *(ptr_u *)local_d8;
                    v35 = v38 != NULL;
                    if (v38 == NULL) {
                        v36 = 0;
                    } else {
                        sub_144eba120(v38->f0x118_64, v38->f0x168_64, &local_a4, 0, local_b0, 0);
                        v36 = ((((uint32_t)(((uint64_t)v38 - v5) / *(uint64_u *)&local_ec[12]) << 5) + 32) & 0xfe0) | (local_a4 & 0x1f);
                    }
                }
            } else {
                v35 = 0;
                v36 = 0;
            }
            v39 = *(uint32_u *)local_ec;
            *(uint32_u *)&local_ec[12] = v35;
            v40 = v39 < 1;
            if (v40) {
                v41 = 0;
            } else {
                v41 = (uint8_t)sub_144f57940(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_ec[4] + 280) + (int64_t)v39 * 80 + 32), *(uint64_u *)&g_1498e6428);
            }
            v42 = *(uint32_u *)local_f4;
            v43 = v42 < 1;
            if (v43) {
                v44 = 0;
            } else {
                v44 = (uint8_t)sub_144f57940(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_ec[4] + 280) + (int64_t)v42 * 80 + 32), *(uint64_u *)&g_1498e6428);
            }
            if (!v40) {
                if (((v44 == v41) | v43) == 0) {
                    v2 = (uint32_t)(v41 != 0 ? v39 : v42);
                    if ((uint16_t)(v2 - 1) > 8188) {
                        return v2;
                    }
                    return (uint64_t)((((v7 << 5) + 32) & 0xfe0) | ((uint32_t)v2 & 0x1f));
                }
            }
            if ((v33 & 0x40) == 0) {
                v2 = (uint32_t)((uint8_t)*(uint32_u *)&local_ec[12] | ((v39 > 0) & (v42 > 0))) | 0x1ffe;
            } else if (*(uint64_u *)&local_c4[4] == 0 || *(uint32_u *)&g_148406484 == 0) {
                v2 = v39;
            } else {
                *(uint8_t *)&local_f4[7] = v43;
                sub_144d9d8d0((uint16_t)v1, &local_a8);
                v45 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_ec[4] + 312) + ((uint64_t)local_a8 << 3));
                v46 = *(ptr_u *)&g_148420810;
                v47 = v45 + 16;
                v48 = ((uint64_t)v45 - v46->f0x0_64) / v46->f0x8_32;
                sub_144f578c0(v47, local_d8);
                sub_144f2b0e0(&local_68);
                v49 = v_fsub32x4(*(uint128_t *)local_d8, local_68);
                sub_145241d20(v47, &local_78);
                v50 = local_78;
                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = rsqrtps(v53);
                local_78 = v_fcmp_olt32x4(0, v53) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50);
                sub_144d9d800(local_d8, &local_78);
                v55 = *(uint8_t *)&local_f4[7];
                *(uint16_u *)*(uint64_u *)&local_c4[4] = v48;
                v56 = *(uint64_u *)&g_148406488 + (uint64_t)v48 * 20;
                v57 = *(uint32_u *)&local_ec[12];
                *(uint64_u *)v56 = v49;
                *(uint32_u *)(v56 + 8) = (uint32_t)(v49 >> 64);
                if ((v55 | v57) != 0) {
                    v58 = v57 == 0 ? 0 : v36;
                } else {
                    v58 = (((v7 << 5) + 32) & 0xfe0) | ((uint32_t)v42 & 0x1f);
                }
                *(uint32_u *)(v56 + 12) = v58;
                *(uint32_u *)(v56 + 16) = ((uint32_t)f32_to_i64_trunc(65535.0f * *(float_u *)&local_d8[4]) << 16) | (uint32_t)f32_to_i64_trunc(65535.0f * *(float_u *)local_d8);
                v2 = v39;
            }
        } else {
            if (((v26 ^ 1) | (a4 == NULL)) != 0) {
                if ((uint16_t)(v2 - 1) > 8188) {
                    return v2;
                }
                return (uint64_t)((((v7 << 5) + 32) & 0xfe0) | ((uint32_t)v2 & 0x1f));
            }
            sub_144d9d8a0((uint16_t)v1, &local_ac);
            v59 = *(ptr_u *)&local_ec[4];
            v60 = (void *)v59->f0x118_64;
            v61 = *(uint32_u *)(v60 + (uint64_t)local_ac * 80 + 44);
            *(ptr_u *)&local_c4[4] = v60;
            if (v61 == 0) {
                if ((uint16_t)(v2 - 1) > 8188) {
                    return v2;
                }
                return (uint64_t)((((v7 << 5) + 32) & 0xfe0) | ((uint32_t)v2 & 0x1f));
            }
            v62 = *(float_u *)&g_146adb3bc;
            *(uint32_u *)&local_ec[12] = v59->f0x134_32;
            v63 = v62 * v62;
            v64 = 0;
            do {
                sub_144d9d8a0((uint16_t)v1, &local_b4);
                v65 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&local_c4[4] + (uint64_t)local_b4 * 80 + 48) + (v64 << 2));
                if (v65 > 255) {
                    v66 = NULL;
                    v67 = *(ptr_u *)&local_ec[4];
                } else {
                    v67 = *(ptr_u *)&local_ec[4];
                    if (*(int32_u *)&local_ec[12] <= (int32_t)v65) {
                        v66 = NULL;
                    } else {
                        v66 = *(ptr_u *)(v67->f0x138_64 + ((uint64_t)v65 << 3));
                    }
                }
                v68 = v66->f0x7c_8;
                if ((v68 & 4) == 0 || v68 > 31 || (v66->f0x2c_32 & 1) != 0) goto continue_b45;
                *(uint32_u *)local_c4 = 0;
                *(uint32_u *)local_ec = 0xffffffff;
                *(uint32_u *)local_f4 = 0xffffffff;
                sub_144f578f0(*(uint64_u *)(v67->f0x20_64 + 224), v65, local_ec, local_f4, local_c4);
                if (*(uint32_u *)local_ec != 0 && *(uint32_u *)local_f4 != 0) goto continue_b45;
                sub_144f578c0((void *)v66 + 16, local_d8);
                local_98 = *(uint128_t *)((void *)a1 + 112);
                sub_144dc3790(&local_98, &local_88);
                v69 = v_fsub32x4(*(uint128_t *)local_d8, local_88);
                v70 = v_fmul32x4(v69, v69);
                if (v63 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)))) {
                    *(uint8_t *)a4 = 1;
                    if ((uint16_t)(v2 - 1) > 8188) {
                        return v2;
                    }
                    return (uint64_t)((((v7 << 5) + 32) & 0xfe0) | ((uint32_t)v2 & 0x1f));
                }
            continue_b45:
                v64 = v64 + 1;
            } while (v61 != v64);
        }
        if ((uint16_t)(v2 - 1) <= 8188) {
            v2 = (((v7 << 5) + 32) & 0xfe0) | ((uint32_t)v2 & 0x1f);
        }
    }
    return v2;
}
