#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143e58650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"
#include "americas/src/sub_story/game/network/network_14068d940.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_1408f36c0.h"
#include "americas/src/sub_story/game/animation/animation_140a20460.h"
#include "americas/src/sub_story/game/system/system_140c8b200.h"
#include "americas/src/sub_story/game/audio/audio_141031990.h"
#include "americas/src/sub_story/game/network/network_1417fed20.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fb40.h"
#include "americas/src/sub_story/game/streaming/streaming_14209fbb0.h"
#include "americas/src/sub_story/game/network/network_143e4fcc0.h"
#include "americas/src/sub_story/game/network/network_143e4fdb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/system/system_144dd2150.h"
#include "americas/src/sub_story/game/system/system_144decb80.h"
#include "americas/src/sub_story/game/system/system_144e3bcb0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/network/network_1455c7830.h"
#include "americas/src/sub_story/game/network/network_145efeff0.h"

int8_t sub_143e58650(struct s_143e58650_0 *a1)
{
    uint128_t v1, v2, v3;
    uint8_t local_69;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];
    uint8_t local_28[32];

    v1 = *(uint128_t *)a1;
    *(ptr_u *)local_38 = &local_48;
    local_69 = 0;
    *(ptr_u *)&local_38[8] = &local_69;
    local_48 = v1;
    v2 = a1->f0xc_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    *(ptr_u *)local_28 = local_38;
    *(ptr_u *)&local_28[8] = (void *)sub_143e586e0;
    *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    local_68 = v_fadd32x4(v3, v1);
    local_58 = v_fsub32x4(v1, v3);
    sub_140c8b200(&local_58, &local_68, local_28);
    return local_69;
}

uint64_t sub_143e586e0(struct s_143e586e0_0 *a1, uint16_t a2)
{
    struct s_143e586e0_32 *v1;
    void *v2, *v3, *v7;
    uint16_t v4;
    uint64_t v5;
    uint128_t v6, v8, v9, v10, v11, v12, v13;
    uint8_t v14;

    v1 = *(ptr_u *)&g_1498d79a8;
    v2 = (void *)v1->f0x0_64;
    if (((v2 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)a2 << 2)) & v1->f0x30_32) != 0)) == 0) {
        v3 = v2 + a2 * v1->f0x8_32;
        v4 = *(uint16_u *)(v3 + 2);
        if (v4 == 0xffff) {
            v1 = (struct s_143e586e0_32 *)(uint64_t)v4;
        } else {
            v1 = (struct s_143e586e0_32 *)sub_144decb80(v4);
            if ((uint8_t)(uint64_t)v1 != 0) {
                v5 = a1->f0x0_64;
                v6 = *(uint128_t *)(v3 + 32);
                v7 = (void *)a1->f0x8_64;
                v8 = *(uint128_t *)v5;
                v9 = v_fsub32x4(v8, v6);
                v10 = v_fadd32x4(v8, v6);
                v11 = v_fmul32x4(v10, v10);
                v12 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                v14 = (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)), v_shuffle32x4(v11, v11, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                *(uint8_t *)v7 = *(uint8_t *)v7 | v14;
                v1 = (struct s_143e586e0_32 *)((v5 & 0xffffffffffffff00) | v14);
            }
        }
    }
    return (uint64_t)v1;
}

void sub_143e58780(void)
{
    struct s_143e58780_32 *v1;
    uint128_t v2;
    uint32_t v3, v6, v7, v9, v10, v12, v13, v15, v17, v18, v21, v25, v27, v28, v30, v31, v32, v33, v40,
        v41, v42, v43, v51, v52, v53, v54, v59, v60, v63, v66, v67, v68, v76, v77, v78, v79, v80, v81,
        v82, v85, v88, v89;
    uint64_t v4, v22, v29, v36, v37, v39, v46, v47, v50, v56, v57, v65, v71, v72, v75, v84, v87, v91;
    void *v5, *v8, *v14, *v23, *v24, *v34, *v35, *v38, *v44, *v45, *v48, *v49, *v55, *v58, *v61, *v69,
        *v70, *v73, *v74;
    struct s_143e58780_33 *v11;
    struct s_143e58780_36 *v16;
    uint8_t v19, v64;
    bool v20;
    struct s_143e58780_34 *v26;
    struct s_143e58780_35 *v62;
    struct s_1417fed20_0 *v83, *v86;
    struct s_143e58f90_0 *v90;
    uint32_t local_ac;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;

    v1 = *(ptr_u *)&g_1498d79a8;
    v2 = *(uint128_t *)&g_1498d79d0;
    v3 = v1->f0xc_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)v1->f0x28_64;
        v6 = v1->f0x30_32;
        v4 = 0;
        for (;;) {
            if ((~*(uint32_u *)(v5 + ((uint64_t)((uint32_t)v4 & 0x1ffff) << 2)) & v6) == 0) break;
            v7 = (uint32_t)v4 + 1;
            if (v3 == v7) goto L_b7;
            v4 = v7;
        }
    }
    while ((uint32_t)v4 != v3) {
        v8 = (void *)(v1->f0x0_64 + v1->f0x8_32 * (uint32_t)v4);
        v9 = *(uint32_u *)(v8 + 12);
        if (v9 != 0x1ffff) {
            v10 = v9 & 0x1ffff;
            if (v10 != 0x1ffff) {
                v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
                if (v11 != NULL) {
                    v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v10 << 2));
                    if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                        v13 = v11->f0x30_32;
                        if ((v12 & v13) == v13 && v11->f0x0_64 != 0) goto L_b23;
                    }
                }
            }
            sub_145efeff0(v8);
            goto L_b79;
        }
    L_b23:
        if (*(uint8_t *)&g_1498d79ba == 1) {
            v14 = v8 + 20;
            if (*(int8_t *)v14 <= -1) {
                if ((uint8_t)sub_144decb80(*(uint16_u *)(v8 + 2)) != 0) {
                    *(uint32_u *)v14 = 0;
                }
            }
        }
        if (*(uint8_t *)&g_1498d79bb == 1) {
            if (*(int8_t *)(v8 + 20) >= 0) {
                if ((uint8_t)sub_144decb80(*(uint16_u *)(v8 + 2)) == 0) {
                    *(uint8_t *)v8 = *(uint8_t *)v8 | 0x20;
                }
            }
        }
        if ((*(uint8_t *)v8 & 0x20) != 0) {
            local_98 = v2;
            sub_144e3bcb0(local_a8, v8, &local_98);
            v15 = *(uint32_u *)(v8 + 8);
            if (v15 != 0x1ffff) {
                v16 = *(ptr_u *)&g_1498f1478;
                v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2));
                if ((v15 ^ v17) <= 0x1ffff) {
                    v18 = v16->f0x30_32;
                    if ((v17 & v18) == v18 && v16->f0x0_64 != 0) {
                        if (*(uint32_u *)(v8 + 20) != 0) goto L_b76;
                        goto L_b43;
                    }
                }
            }
            if (*(uint16_u *)(v8 + 28) != 0xffff && *(uint16_u *)(v8 + 30) != 0xffff && !(6.0f > *(float_u *)&local_a8[4])) {
            L_b43:
                v19 = (uint8_t)sub_144f862f0();
                if (v19 != 0) {
                    v20 = v19 == 0;
                } else if (!(6.0f > *(float_u *)&local_a8[4])) {
                    v20 = v19 == 0;
                } else if ((uint8_t)sub_144decb80(*(uint16_u *)(v8 + 2)) == 0) {
                    local_88 = *(uint128_t *)(v8 + 32);
                    v20 = (uint8_t)sub_143e58650(&local_88) == 0;
                } else {
                    v20 = v19 == 0;
                }
                if (v20) goto L_b32;
            }
        L_b76:
            v21 = *(uint32_u *)&g_1498dba2c;
            if (v21 == *(uint32_u *)&g_1498dba28) {
                sub_14209fbb0((v21 < 2 ? 1 : v21 >> 1) + v21);
                v22 = *(uint32_u *)&g_1498dba2c;
            } else {
                v22 = v21;
            }
            v23 = *(ptr_u *)&g_1498dba30;
            *(uint32_u *)&g_1498dba2c = v22 + 1;
            if (v23 == NULL) goto L_b79;
            v24 = v23 + ((uint64_t)(uint32_t)v22 << 3);
            *(uint32_u *)v24 = *(uint32_u *)local_a8;
            *(uint32_u *)(v24 + 4) = *(uint32_u *)&local_a8[4];
            goto L_b79;
        }
    L_b32:
        v25 = *(uint32_u *)(v8 + 8);
        if (v25 != 0x1ffff) {
            v26 = *(ptr_u *)&g_1498f1478;
            v27 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)(v25 & 0x1ffff) << 2));
            v28 = v25 ^ v27;
            if (v28 > 0x1ffff) {
                v29 = v28;
            } else {
                v30 = v26->f0x30_32;
                if ((v27 & v30) != v30) {
                    v29 = v30;
                } else {
                    if (v26->f0x0_64 != 0) {
                        sub_144dd2150(v8, local_a8, &local_ac);
                        if (!(*(float_u *)local_a8 > 25.0f + as_f32(local_ac))) {
                            v29 = __clobbered_rcx;
                            goto L_b62;
                        }
                        v31 = *(uint32_u *)&g_1498dea4c;
                        if (v31 == *(uint32_u *)&g_1498dea48) {
                            v32 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                            if (v32 < 1025) {
                                v33 = v31;
                                v34 = (void *)&g_1498dea58;
                            } else {
                                v34 = (void *)sub_144d9c140(4, (uint64_t)v32 << 2);
                                v33 = *(uint32_u *)&g_1498dea4c;
                            }
                            v35 = *(ptr_u *)&g_1498dea50;
                            if (v33 != 0) {
                                v36 = (uint64_t)v33 << 2;
                                v37 = 0;
                                do {
                                    v38 = v34 + v37;
                                    if (v38 != NULL) {
                                        *(uint32_u *)v38 = *(uint32_u *)(v35 + v37);
                                    }
                                    v37 = v37 + 4;
                                } while (v36 != v37);
                                v35 = *(ptr_u *)&g_1498dea50;
                            }
                            if (((v35 == NULL) | ((void *)v35 == &g_1498dea58)) == 0) {
                                sub_144d9c130(v35);
                            }
                            *(ptr_u *)&g_1498dea50 = v34;
                            *(uint32_u *)&g_1498dea48 = v32;
                            v39 = *(uint32_u *)&g_1498dea4c;
                        } else {
                            v39 = v31;
                            v34 = *(ptr_u *)&g_1498dea50;
                        }
                        v40 = v39 + 1;
                        *(uint32_u *)&g_1498dea4c = v40;
                        v29 = v40;
                        goto L_b54;
                    }
                    v29 = v30;
                }
            }
        } else {
            v29 = v25;
        }
        if (*(uint16_u *)(v8 + 28) == 0xffff || *(uint16_u *)(v8 + 30) == 0xffff) {
            if (*(uint32_u *)(v8 + 20) != 0 || *(uint8_t *)&g_146c5b04e != 1) goto L_b62;
            v41 = *(uint32_u *)&g_1498d7a0c;
            if (v41 == *(uint32_u *)&g_1498d7a08) {
                v42 = (v41 < 2 ? 1 : v41 >> 1) + v41;
                if (v42 < 1025) {
                    v43 = v41;
                    v44 = (void *)&g_1498d7a18;
                } else {
                    v44 = (void *)sub_144d9c140(4, (uint64_t)v42 << 3);
                    v43 = *(uint32_u *)&g_1498d7a0c;
                }
                v45 = *(ptr_u *)&g_1498d7a10;
                if (v43 != 0) {
                    v46 = (uint64_t)v43 << 3;
                    v47 = 0;
                    do {
                        v48 = v44 + v47;
                        if (v48 != NULL) {
                            v49 = v45 + v47;
                            *(uint32_u *)v48 = *(uint32_u *)v49;
                            *(uint32_u *)(v48 + 4) = *(uint32_u *)(v49 + 4);
                        }
                        v47 = v47 + 8;
                    } while (v46 != v47);
                    v45 = *(ptr_u *)&g_1498d7a10;
                }
                if (((v45 == NULL) | ((void *)v45 == &g_1498d7a18)) == 0) {
                    sub_144d9c130(v45);
                }
                *(ptr_u *)&g_1498d7a10 = v44;
                *(uint32_u *)&g_1498d7a08 = v42;
                v50 = *(uint32_u *)&g_1498d7a0c;
            } else {
                v50 = v41;
                v44 = *(ptr_u *)&g_1498d7a10;
            }
            v51 = v50 + 1;
            *(uint32_u *)&g_1498d7a0c = v51;
            if (v44 == NULL) {
                v29 = v51;
                goto L_b62;
            }
            *(uint128_t *)local_a8 = v2;
            sub_144e3bcb0(v44 + ((uint64_t)(uint32_t)v50 << 3), v8, local_a8);
            v29 = __clobbered_rcx;
            goto L_b62;
        }
        sub_144dd2150(v8, local_a8, &local_ac);
        if (!(as_f32(local_ac) >= *(float_u *)local_a8)) {
            v29 = __clobbered_rcx;
        } else {
            v52 = *(uint32_u *)&g_1498dda3c;
            if (v52 == *(uint32_u *)&g_1498dda38) {
                v53 = (v52 < 2 ? 1 : v52 >> 1) + v52;
                if (v53 < 1025) {
                    v54 = v52;
                    v34 = (void *)&g_1498dda48;
                } else {
                    v34 = (void *)sub_144d9c140(4, (uint64_t)v53 << 2);
                    v54 = *(uint32_u *)&g_1498dda3c;
                }
                v55 = *(ptr_u *)&g_1498dda40;
                if (v54 != 0) {
                    v56 = (uint64_t)v54 << 2;
                    v57 = 0;
                    do {
                        v58 = v34 + v57;
                        if (v58 != NULL) {
                            *(uint32_u *)v58 = *(uint32_u *)(v55 + v57);
                        }
                        v57 = v57 + 4;
                    } while (v56 != v57);
                    v55 = *(ptr_u *)&g_1498dda40;
                }
                if (((v55 == NULL) | ((void *)v55 == &g_1498dda48)) == 0) {
                    sub_144d9c130(v55);
                }
                *(ptr_u *)&g_1498dda40 = v34;
                *(uint32_u *)&g_1498dda38 = v53;
                v39 = *(uint32_u *)&g_1498dda3c;
                v59 = v39 + 1;
                *(uint32_u *)&g_1498dda3c = v59;
                v29 = v59;
            } else {
                v39 = v52;
                v34 = *(ptr_u *)&g_1498dda40;
                v60 = v39 + 1;
                *(uint32_u *)&g_1498dda3c = v60;
                v29 = v60;
            }
        L_b54:
            if (v34 != NULL) {
                v29 = (uint32_t)v39;
                v61 = v34 + (v29 << 2);
                *(uint32_u *)v61 = 0x1ffff;
                v62 = *(ptr_u *)&g_1498d79a8;
                v63 = (uint32_t)(((uint64_t)v8 - v62->f0x0_64) / v62->f0x8_32) & 0x1ffff;
                *(uint32_u *)v61 = (*(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2)) & 0xfffe0000) | v63;
            }
        }
    L_b62:
        v64 = *(uint8_t *)v8;
        v65 = (v29 & 0xffffffffffffff00) | v64;
        if ((v64 & 2) == 0) {
            if ((uint8_t)sub_1455c7830(v65, *(uint32_u *)(v8 + 24)) != 0) {
                v66 = *(uint32_u *)&g_1498d9a1c;
                if (v66 == *(uint32_u *)&g_1498d9a18) {
                    v67 = (v66 < 2 ? 1 : v66 >> 1) + v66;
                    if (v67 < 1025) {
                        v68 = v66;
                        v69 = (void *)&g_1498d9a28;
                    } else {
                        v69 = (void *)sub_144d9c140(4, (uint64_t)v67 << 3);
                        v68 = *(uint32_u *)&g_1498d9a1c;
                    }
                    v70 = *(ptr_u *)&g_1498d9a20;
                    if (v68 != 0) {
                        v71 = (uint64_t)v68 << 3;
                        v72 = 0;
                        do {
                            v73 = v69 + v72;
                            if (v73 != NULL) {
                                v74 = v70 + v72;
                                *(uint32_u *)v73 = *(uint32_u *)v74;
                                *(uint32_u *)(v73 + 4) = *(uint32_u *)(v74 + 4);
                            }
                            v72 = v72 + 8;
                        } while (v71 != v72);
                        v70 = *(ptr_u *)&g_1498d9a20;
                    }
                    if (((v70 == NULL) | ((void *)v70 == &g_1498d9a28)) == 0) {
                        sub_144d9c130(v70);
                    }
                    *(ptr_u *)&g_1498d9a20 = v69;
                    *(uint32_u *)&g_1498d9a18 = v67;
                    v75 = *(uint32_u *)&g_1498d9a1c;
                } else {
                    v75 = v66;
                    v69 = *(ptr_u *)&g_1498d9a20;
                }
                *(uint32_u *)&g_1498d9a1c = v75 + 1;
                if (v69 != NULL) {
                    *(uint128_t *)local_a8 = v2;
                    sub_144e3bcb0(v69 + ((uint64_t)(uint32_t)v75 << 3), v8, local_a8);
                }
            }
        }
    L_b79:
        v76 = v1->f0xc_32;
        v77 = v4 + 1;
        v78 = v76 > v77 ? v76 : v77;
        v79 = v78 - 1;
        for (;;) {
            if (v79 == (uint32_t)v4) {
                v4 = v78;
                break;
            }
            v80 = (uint32_t)v4 + 1;
            if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(v80 & 0x1ffff) << 2)) & v1->f0x30_32) == 0) {
                v4 = v80;
                break;
            }
            v4 = v80;
        }
    }
L_b7:
    v81 = *(uint32_u *)&g_1498d7a0c;
    if (v81 > *(uint32_u *)&g_1498d79c0) {
        v82 = v81;
        v83 = *(ptr_u *)&g_1498d7a10;
        v84 = v82;
        sub_1417fed20(v83, (void *)v83 + (v84 << 3), v84);
    } else {
        sub_144da3570(local_a8);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_a8[8]) != 0) {
            v85 = *(uint32_u *)&g_1498d7a0c;
            v86 = *(ptr_u *)&g_1498d7a10;
            v87 = v85;
            sub_1417fed20(v86, (void *)v86 + (v87 << 3), v87);
        }
    }
    v88 = *(uint32_u *)&g_1498d9a1c;
    if (v88 > *(uint32_u *)&g_1498d79c0) {
        v89 = v88;
    } else {
        sub_144da3570(local_a8);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_a8[8]) == 0) {
            return;
        }
        v89 = *(uint32_u *)&g_1498d9a1c;
    }
    v90 = *(ptr_u *)&g_1498d9a20;
    v91 = v89;
    sub_143e58f90(v90, (void *)v90 + (v91 << 3), v91);
    return;
}

void sub_143e58f90(struct s_143e58f90_0 *a1, struct s_143e58f90_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v20, v26, v39, v40, v44, v46, v47, v52, v63, v80, v85, v86, v87, v89, v92, v95;
    struct s_143e58f90_1 *v2, *v16, *v31, *v37, *v77, *v81, *v84, *v88;
    int64_t v3, v5, v10, v11, v13, v19, v21, v22, v23, v24, v27, v32;
    void *v7, *v12, *v14, *v15, *v25, *v28, *v29, *v30, *v41, *v42, *v48, *v54, *v55, *v58, *v59, *v60,
        *v61, *v65, *v68, *v69, *v100;
    float v8, v18, v33, v34, v36, v43, v49, v51, v56, v62, v66, v70, v71, v73, v78, v79, v82, v83, v96;
    uint32_t v9, v17, v35, v38, v45, v50, v53, v57, v64, v67, v72, v74, v90, v97;
    struct s_143e58f90_0 *v75, *v76, *v91, *v93, *v94, *v98, *v99;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = (void *)a1 + (v3 << 3);
                    v8 = *(float_u *)(v7 - 4);
                    v9 = *(uint32_u *)(v7 - 8);
                    if (v3 > v5) {
                        v10 = v6;
                    } else {
                        v11 = v6;
                        do {
                            v12 = (void *)a1 + (v11 << 4);
                            if (*(float_u *)(v12 + 20) > *(float_u *)(v12 + 12)) {
                                v10 = (v11 << 1) + 1;
                            } else {
                                v10 = (v11 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v11 << 3)) = *(uint64_u *)((void *)a1 + (v10 << 3));
                            v11 = v10;
                        } while (v11 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v10 == v5) {
                        *(uint64_u *)((void *)a1 + (v5 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v10 = v4;
                    }
                    if (v10 >= v3) {
                        for (;;) {
                            v13 = (v10 - 1) >> 1;
                            v14 = (void *)a1 + (v13 << 3);
                            if (!(*(float_u *)(v14 + 4) > v8)) break;
                            *(uint64_u *)((void *)a1 + (v10 << 3)) = *(uint64_u *)v14;
                            if (v13 < v3) {
                                v10 = v13;
                                break;
                            }
                            v10 = v13;
                        }
                    }
                    v15 = (void *)a1 + (v10 << 3);
                    *(uint32_u *)v15 = v9;
                    *(float_u *)(v15 + 4) = v8;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v16 = (void *)a2 - 8;
                    v17 = *(uint32_u *)v16;
                    v18 = *(float_u *)((void *)a2 - 4);
                    v16->f0x0_64 = a1->f0x0_64;
                    v19 = (uint64_t)v16 - (uint64_t)a1;
                    v20 = v19 >> 3;
                    v21 = v20 - 1;
                    v22 = v21 >> 1;
                    if (v22 < 1) {
                        v23 = 0;
                    } else {
                        v24 = 0;
                        do {
                            v25 = (void *)a1 + (v24 << 4);
                            if (*(float_u *)(v25 + 20) > *(float_u *)(v25 + 12)) {
                                v23 = (v24 << 1) + 1;
                            } else {
                                v23 = (v24 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v24 << 3)) = *(uint64_u *)((void *)a1 + (v23 << 3));
                            v24 = v23;
                        } while (v24 < v22);
                    }
                    if (((uint8_t)v19 & 8) == 0 && v23 == v22) {
                        *(uint64_u *)((void *)a1 + (v22 << 3)) = *(uint64_u *)((void *)a1 + (v20 << 3) - 8);
                        v23 = v21;
                    }
                    if (v23 < 1) goto continue_b109;
                    for (;;) {
                        v26 = v23 - 1;
                        v27 = v26 >> 1;
                        v28 = (void *)a1 + (v27 << 3);
                        if (!(*(float_u *)(v28 + 4) > v18)) break;
                        *(uint64_u *)((void *)a1 + (v23 << 3)) = *(uint64_u *)v28;
                        if (v26 <= 1) {
                            v23 = 0;
                            break;
                        }
                        v23 = v27;
                    }
                continue_b109:
                    v29 = (void *)a1 + (v23 << 3);
                    *(uint32_u *)v29 = v17;
                    *(float_u *)(v29 + 4) = v18;
                    if (v19 <= 8) {
                        return;
                    }
                    a2 = v16;
                }
            }
            v30 = (void *)a2 - 8;
            v31 = (void *)a1 + (v3 << 3);
            v32 = (int64_t)((uint64_t)v30 - (uint64_t)a1) >> 3;
            if (v32 < 41) {
                v33 = v31->f0x4_f32;
                if (!(v33 > a1->f0x4_f32)) {
                    v34 = v33;
                } else {
                    v35 = *(uint32_u *)v31;
                    v31->f0x0_64 = a1->f0x0_64;
                    a1->f0x0_32 = v35;
                    a1->f0x4_f32 = v33;
                    v34 = v31->f0x4_f32;
                }
                v36 = *(float_u *)((void *)a2 - 4);
                if (!(v36 > v34)) {
                    v37 = v31;
                } else {
                    v38 = *(uint32_u *)v30;
                    *(uint64_u *)v30 = v31->f0x0_64;
                    *(uint32_u *)v31 = v38;
                    v31->f0x4_f32 = v36;
                    if (!(v36 > a1->f0x4_f32)) {
                        v37 = v31;
                    } else {
                        v31->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_32 = v38;
                        a1->f0x4_f32 = v36;
                        v37 = v31;
                    }
                }
            } else {
                v39 = v32 + 1;
                v40 = v39 & 0xfffffffffffffff8;
                v41 = (void *)a1 + v40;
                v42 = v41 + 4;
                v43 = *(float_u *)v42;
                v44 = v39 >> 3;
                if (v43 > a1->f0x4_f32) {
                    v45 = *(uint32_u *)v41;
                    *(uint64_u *)v41 = a1->f0x0_64;
                    a1->f0x0_32 = v45;
                    a1->f0x4_f32 = v43;
                    v43 = *(float_u *)v42;
                }
                v46 = v44 << 1;
                v47 = v44 << 4;
                v48 = (void *)a1 + v47;
                v49 = *(float_u *)(v48 + 4);
                if (v49 > v43) {
                    v50 = *(uint32_u *)v48;
                    *(uint64_u *)v48 = *(uint64_u *)v41;
                    *(uint32_u *)v41 = v50;
                    *(float_u *)v42 = v49;
                    if (v49 > a1->f0x4_f32) {
                        *(uint64_u *)v41 = a1->f0x0_64;
                        a1->f0x0_32 = v50;
                        a1->f0x4_f32 = v49;
                    }
                }
                v51 = v31->f0x4_f32;
                v52 = -v44;
                if (v51 > *(float_u *)((void *)v31 - v40 + 4)) {
                    v53 = *(uint32_u *)v31;
                    v54 = (void *)v31 + (v52 << 3);
                    v31->f0x0_64 = *(uint64_u *)v54;
                    *(uint32_u *)v54 = v53;
                    *(float_u *)(v54 + 4) = v51;
                    v51 = v31->f0x4_f32;
                }
                v55 = (void *)v31 + v40;
                v56 = *(float_u *)(v55 + 4);
                if (v56 > v51) {
                    v57 = *(uint32_u *)v55;
                    *(uint64_u *)v55 = v31->f0x0_64;
                    *(uint32_u *)v31 = v57;
                    v31->f0x4_f32 = v56;
                    v58 = (void *)v31 + (v52 << 3);
                    v59 = v58 + 4;
                    if (v56 > *(float_u *)v59) {
                        v31->f0x0_64 = *(uint64_u *)v58;
                        *(uint32_u *)v58 = v57;
                        *(float_u *)v59 = v56;
                    }
                }
                v60 = v30 + (v52 << 3);
                v61 = v60 + 4;
                v62 = *(float_u *)v61;
                v63 = -v46;
                if (v62 > *(float_u *)(v30 - v47 + 4)) {
                    v64 = *(uint32_u *)v60;
                    v65 = v30 + (v63 << 3);
                    *(uint64_u *)v60 = *(uint64_u *)v65;
                    *(uint32_u *)v65 = v64;
                    *(float_u *)(v65 + 4) = v62;
                    v62 = *(float_u *)v61;
                }
                v66 = *(float_u *)((void *)a2 - 4);
                if (v66 > v62) {
                    v67 = *(uint32_u *)v30;
                    *(uint64_u *)v30 = *(uint64_u *)v60;
                    *(uint32_u *)v60 = v67;
                    *(float_u *)v61 = v66;
                    v68 = v30 + (v63 << 3);
                    v69 = v68 + 4;
                    if (v66 > *(float_u *)v69) {
                        *(uint64_u *)v60 = *(uint64_u *)v68;
                        *(uint32_u *)v68 = v67;
                        *(float_u *)v69 = v66;
                    }
                }
                v70 = v31->f0x4_f32;
                if (!(v70 > *(float_u *)v42)) {
                    v71 = v70;
                } else {
                    v72 = *(uint32_u *)v31;
                    v31->f0x0_64 = *(uint64_u *)v41;
                    *(uint32_u *)v41 = v72;
                    *(float_u *)v42 = v70;
                    v71 = v31->f0x4_f32;
                }
                v73 = *(float_u *)v61;
                if (!(v73 > v71)) {
                    v37 = v31;
                } else {
                    v74 = *(uint32_u *)v60;
                    *(uint64_u *)v60 = v31->f0x0_64;
                    *(uint32_u *)v31 = v74;
                    v31->f0x4_f32 = v73;
                    if (!(v73 > *(float_u *)v42)) {
                        v37 = v31;
                    } else {
                        v31->f0x0_64 = *(uint64_u *)v41;
                        *(uint32_u *)v41 = v74;
                        *(float_u *)v42 = v73;
                        v37 = v31;
                    }
                }
            }
            while ((uint64_t)v37 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)((void *)v37 - 4), v37->f0x4_f32)) break;
                v37 = (void *)v37 - 8;
            }
            v75 = (void *)v31 + 8;
            while ((uint64_t)v75 < (uint64_t)a2) {
                if (f32_lessgreater(v75->f0x4_f32, v37->f0x4_f32)) break;
                v75 = (void *)v75 + 8;
            }
            v76 = v75;
            v77 = v37;
            for (;;) {
                if ((uint64_t)v75 < (uint64_t)a2) {
                    v78 = v37->f0x4_f32;
                    v79 = v75->f0x4_f32;
                    if (!(v78 > v79)) {
                        if (v79 > v78) goto L_b42;
                        if (v75 != v76) {
                            v80 = v76->f0x0_64;
                            v76->f0x0_64 = v75->f0x0_64;
                            v75->f0x0_64 = v80;
                        }
                        v76 = (void *)v76 + 8;
                    }
                    v75 = (void *)v75 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v77 <= (uint64_t)a1) {
                    v81 = v77;
                } else {
                    do {
                        v82 = v37->f0x4_f32;
                        v81 = (void *)v77 - 8;
                        v83 = *(float_u *)((void *)v77 - 4);
                        if (!(v83 > v82)) {
                            if (v82 > v83) {
                                v81 = v77;
                                goto L_b52;
                            }
                            v84 = (void *)v37 - 8;
                            if (v77 == v37) {
                                v37 = v84;
                            } else {
                                v85 = v84->f0x0_64;
                                v84->f0x0_64 = v81->f0x0_64;
                                v81->f0x0_64 = v85;
                                v37 = v84;
                            }
                        }
                        v77 = v81;
                    } while ((uint64_t)v77 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v75 == a2 && (void *)v81 == a1) break;
                if ((void *)v81 == a1) {
                    if (v76 != v75) {
                        v86 = v37->f0x0_64;
                        v37->f0x0_64 = v76->f0x0_64;
                        v76->f0x0_64 = v86;
                    }
                    v87 = v37->f0x0_64;
                    v37->f0x0_64 = v75->f0x0_64;
                    v75->f0x0_64 = v87;
                    v75 = (void *)v75 + 8;
                    v37 = (void *)v37 + 8;
                    v76 = (void *)v76 + 8;
                    v77 = v81;
                } else {
                    v77 = (void *)v81 - 8;
                    if ((void *)v75 == a2) {
                        v88 = (void *)v37 - 8;
                        if (v81 == v37) {
                            v89 = *(uint32_u *)v88;
                            v90 = *(uint32_u *)((void *)v37 - 4);
                        } else {
                            v89 = v77->f0x0_64;
                            v77->f0x0_64 = v88->f0x0_64;
                            v88->f0x0_64 = v89;
                            v90 = v89 >> 32;
                        }
                        v91 = (void *)v76 - 8;
                        v88->f0x0_64 = v91->f0x0_64;
                        v91->f0x0_32 = v89;
                        *(uint32_u *)((void *)v76 - 4) = v90;
                        v37 = v88;
                        v76 = v91;
                    } else {
                        v92 = v75->f0x0_64;
                        v75->f0x0_64 = v77->f0x0_64;
                        v77->f0x0_64 = v92;
                        v75 = (void *)v75 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if ((int64_t)((uint64_t)v37 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v76)) {
                sub_143e58f90(v76, a2, a3);
                v2 = v37;
                a2 = v37;
                v76 = a1;
            } else {
                sub_143e58f90(a1, v37, a3);
                v2 = a2;
                a1 = v76;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v76;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_32 == a2) {
        return;
    }
    v93 = a1;
    v94 = (void *)a1 + 8;
    v95 = 0;
    for (;;) {
        v96 = v93->f0xc_f32;
        v97 = v93->f0x8_32;
        if (!(v96 > a1->f0x4_f32)) {
            if (!(v96 > *(float_u *)((void *)v94 - 4))) {
                v98 = v94;
            } else {
                v99 = v94;
                for (;;) {
                    v98 = (void *)v99 - 8;
                    v99->f0x0_64 = v98->f0x0_64;
                    if (v96 > *(float_u *)((void *)v99 - 12)) {
                        v99 = v98;
                    } else {
                        break;
                    }
                }
            }
            v98->f0x0_32 = v97;
            v100 = (void *)v98 + 4;
        } else {
            memmove((void *)a1 + 8, a1, (v95 << 3) + 8);
            a1->f0x0_32 = v97;
            v100 = (void *)a1 + 4;
        }
        *(float_u *)v100 = v96;
        if ((void *)&v94->f0x8_32 != a2) {
            v93 = v94;
            v94 = (void *)v94 + 8;
            v95 = v95 + 1;
        } else {
            break;
        }
    }
    return;
}
