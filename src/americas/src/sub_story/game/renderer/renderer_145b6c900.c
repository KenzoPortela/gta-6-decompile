#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6c900.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/control/control_14100bc90.h"
#include "americas/src/sub_story/game/network/network_1412d8ae0.h"
#include "americas/src/sub_story/game/text/text_141ac5880.h"
#include "americas/src/sub_story/game/control/control_141ac58b0.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/text/text_14221f5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144042800.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/animation/animation_14550f720.h"

int8_t sub_145b6c900(void *a1, void *a2, struct s_145b6c900_2 *a3)
{
    bool v1;
    uint64_t v2, v3, v4, v5, v9, v11, v12, v17, v18, v20, v24, v25, v26, v28, v29, v30, v31, v34, v35,
        v36, v37, v38, v39, v40, v43, v45, v46, v49, v50, v51, v52, v55, v57, v63, v64, v65;
    int32_t v6, v14, v16, v21, v56;
    uint32_t v7, v8, v10, v15, v27, v32, v33, v41, v42, v44, v47, v48, v53, v54;
    uint8_t v13, v19, v22, v23, v58, v59, v60, v62;
    uint16_t v61;
    uint8_t local_188[96];
    uint8_t local_128[36];
    uint8_t local_101[65];
    uint8_t local_c0[4];

    a3->f0x1c_32 = 6;
    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint8_t *)a2 == 126;
    v2 = v1 + (uint64_t)a2;
    v3 = strlen(v2);
    if (v3 < 8) {
        return 0;
    }
    v4 = *(uint64_u *)v2;
    v5 = v4 & 0xffffffffff;
    if (v5 == 0x5f50494c42) {
        v6 = (uint32_t)sub_141ac5880(v2, 124);
        if (v6 > -1) {
            v7 = v6 + 1;
            *(uint8_t *)local_c0 = 0;
            *(uint64_u *)local_128 = v2;
            sub_144dac8f0(local_c0, local_128, v7 < 128 ? (uint64_t)v7 : 128);
            sub_145b6d2e0(local_c0, v7, a3);
            v8 = a3->f0x1c_32 & 0xfffffffe;
            if (v8 != 2) {
                return 1;
            }
            v9 = v3 - v7;
            *(uint8_t *)local_101 = 0;
            sub_141b713d0(local_128, v2 + v7, v9, local_101);
            if (*(uint8_t *)local_101 != 1) {
                return 1;
            }
            v10 = *(uint32_u *)local_128;
            a3->f0x28_32 = v10;
            return 1;
        }
    } else {
        v11 = v4 & 0xffffffffffff;
        if (v11 == 0x5f50494c424c) {
            *(uint32_u *)local_c0 = 0;
            v12 = sub_1412da520(v2 + 6, "%d", local_c0);
            v13 = (uint32_t)v12 != 0;
            if ((uint32_t)v12 == 0) {
                return v13;
            }
            a3->f0x1c_32 = 1;
            v14 = a3->f0x18_32;
            v15 = *(uint32_u *)local_c0;
            a3->f0x18_32 = v14 + 1;
            *(uint32_u *)((void *)a3 + ((int64_t)v14 << 2)) = v15;
            return v13;
        }
        if (v11 != 0x5f50494c4244) {
            if (((v5 != 0x5455504e49) & (v11 != 0x4e4f49544341)) != 0) {
                return 0;
            }
            *(uint8_t *)local_c0 = 0;
            v16 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_141ac5880)(v2, 124, 76);
            if (v16 > 0) {
                *(uint32_u *)&local_101[21] = v16;
                *(uint32_u *)&local_128[16] = 0;
                *(uint32_u *)&local_128[12] = 0;
                *(uint32_u *)&local_128[32] = 0;
                *(uint32_u *)&local_101[17] = 0;
                *(uint32_u *)&local_101[13] = 0;
                *(uint32_u *)&local_101[9] = 0;
                v17 = (uint64_t)(uint32_t)v16 + 1;
                *(uint64_u *)&local_101[33] = (uint32_t)v16;
                *(uint64_u *)&local_188[80] = v2 + (uint32_t)v16 + 1;
                *(uint64_u *)&local_101[49] = v17;
                v18 = v17 < 128 ? v17 : 128;
                *(uint32_u *)&local_128[20] = -(int32_t)v1;
                *(uint64_u *)&local_101[41] = v18;
                *(uint32_u *)&local_101[1] = (v18 & 0xffffffffffffff00) | 255;
                *(uint32_u *)&local_101[5] = (v18 & 0xffffffffffff0000) | 0xffff;
                v19 = 0;
                v20 = v3 + ~(uint64_t)(uint32_t)v16;
                v21 = 0;
                v22 = 1;
                v23 = 0;
                for (;;) {
                    if ((v19 & 1) == 0) {
                        if (*(uint64_u *)&local_188[80] == 0 || v20 < 8) {
                            v19 = 0;
                        } else {
                            if (*(uint64_u *)*(uint64_u *)&local_188[80] == 0x644974706d6f7250) {
                                a3->f0x2c_8 = a3->f0x2c_8 | 4;
                                v24 = sub_141ac5880(*(uint64_u *)&local_188[80], 44);
                                *(uint64_u *)&local_188[88] = v24;
                                *(uint32_u *)&local_101[29] = v24;
                                if ((uint32_t)v24 == -1) {
                                    v25 = strlen(*(uint64_u *)&local_188[80]);
                                    *(uint64_u *)&local_188[88] = (uint32_t)v25 + *(uint32_u *)&local_128[20];
                                }
                                v26 = *(uint64_u *)&local_101[41];
                                *(uint64_u *)local_128 = v2;
                                sub_144dac8f0(local_c0, local_128, v26);
                                *(uint32_u *)&local_101[25] = (uint32_t)sub_141ac58b0(local_c0, *(uint64_u *)&local_101[49]);
                                v27 = *(uint64_u *)&local_188[88];
                                *(uint64_u *)local_128 = *(uint64_u *)&local_188[80] + 9;
                                *(uint64_u *)&local_128[24] = (int32_t)(v27 - 8);
                                if (v27 == 8) {
                                    *(uint8_t *)local_c0 = 0;
                                } else {
                                    v28 = *(uint64_u *)&local_128[24];
                                    sub_144dac8f0(local_c0, local_128, v28 < 128 ? v28 : 128);
                                }
                                ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(1, local_c0,   &v29);
                                v30 = *(uint64_u *)&local_128[24];
                                *(uint64_u *)&local_101[57] = v29;
                                v31 = sub_141ac58b0(local_c0, v30);
                                v32 = *(uint32_u *)&local_101[25];
                                v19 = 1;
                                v33 = *(uint32_u *)&local_101[29];
                                a3->f0x20_64 = (uint32_t)v31 != v32 ? *(uint64_u *)&local_101[57] : (uint64_t)v32;
                                if (v33 != -1) goto continue_b35;
                                break;
                            }
                            v19 = 0;
                        }
                    }
                    if ((*(uint8_t *)&local_128[16] & 1) == 0) {
                        v34 = *(uint64_u *)&local_188[80];
                        *(uint32_u *)&local_128[16] = 0;
                        if (v34 != 0 && v20 >= 8) {
                            if ((*(uint64_u *)*(uint64_u *)&local_188[80] & 0xffffffffffff) == 0x726574747547) {
                                v35 = sub_141ac5880(*(uint64_u *)&local_188[80], 44);
                                *(uint32_u *)&local_128[16] = (v35 & 0xffffffffffffff00) | 1;
                                v36 = (uint32_t)v35;
                                goto L_b49;
                            }
                            *(uint32_u *)&local_128[16] = 0;
                        }
                    }
                    if ((*(uint8_t *)&local_128[12] & 1) == 0) {
                        v37 = *(uint64_u *)&local_188[80];
                        *(uint32_u *)&local_128[12] = 0;
                        if (v37 != 0 && v20 >= 8) {
                            if (*(uint64_u *)*(uint64_u *)&local_188[80] == 0x7550746e65677255) {
                                v38 = sub_141ac5880(*(uint64_u *)&local_188[80], 44);
                                *(uint32_u *)&local_128[12] = (v38 & 0xffffffffffffff00) | 1;
                                v36 = (uint32_t)v38;
                                goto L_b49;
                            }
                            *(uint32_u *)&local_128[12] = 0;
                        }
                    }
                    if ((*(uint8_t *)&local_101[17] & 1) == 0 && *(uint64_u *)&local_188[80] != 0 && v20 >= 8 && *(uint64_u *)*(uint64_u *)&local_188[80] == 0x745374706d6f7250) {
                        v39 = sub_141ac5880(*(uint64_u *)&local_188[80], 44);
                        *(uint64_u *)&local_188[88] = v39;
                        *(uint32_u *)&local_128[24] = v39;
                        if ((uint32_t)v39 == -1) {
                            v40 = strlen(*(uint64_u *)&local_188[80]);
                            *(uint64_u *)&local_188[88] = (uint32_t)v40 + *(uint32_u *)&local_128[20];
                        }
                        v41 = *(uint64_u *)&local_188[88];
                        v42 = v41 - 11;
                        *(uint64_u *)local_128 = *(uint64_u *)&local_188[80] + 12;
                        if (v41 == 11) {
                            *(uint8_t *)local_c0 = 0;
                        } else {
                            sub_144dac8f0(local_c0, local_128, v42 > 127 ? 128 : v42);
                        }
                        v43 = sub_14221f5b0(local_c0);
                        if ((uint32_t)v43 != 0) {
                            if ((uint8_t)(*(uint8_t *)local_c0 - 48) > 9) {
                                v43 = sub_144042800(local_c0, (uint32_t)v43);
                            } else {
                                v43 = atoi(local_c0);
                            }
                            v21 = v43;
                        }
                        v44 = *(uint32_u *)&local_128[32];
                        *(uint32_u *)&local_128[32] = ((uint64_t)v44 & 0xffffffffffffff00) | ((uint8_t)v44 | (v21 == 8));
                        *(uint32_u *)&local_101[17] = (v43 & 0xffffffffffffff00) | 1;
                    } else if ((*(uint8_t *)&local_101[13] & 1) == 0 && *(uint64_u *)&local_188[80] != 0 && v20 >= 8 && *(uint64_u *)*(uint64_u *)&local_188[80] == 0x49676e697070614d) {
                        v45 = sub_141ac5880(*(uint64_u *)&local_188[80], 44);
                        *(uint64_u *)&local_188[88] = v45;
                        *(uint32_u *)&local_128[24] = v45;
                        if ((uint32_t)v45 == -1) {
                            v46 = strlen(*(uint64_u *)&local_188[80]);
                            *(uint64_u *)&local_188[88] = (uint32_t)v46 + *(uint32_u *)&local_128[20];
                        }
                        v47 = *(uint64_u *)&local_188[88];
                        v48 = v47 - 12;
                        *(uint64_u *)local_128 = *(uint64_u *)&local_188[80] + 13;
                        if (v47 == 12) {
                            *(uint8_t *)local_c0 = 0;
                        } else {
                            sub_144dac8f0(local_c0, local_128, v48 > 127 ? 128 : v48);
                        }
                        v49 = atoi(local_c0);
                        *(uint32_u *)&local_101[5] = v49;
                        *(uint32_u *)&local_101[13] = (v49 & 0xffffffffffffff00) | 1;
                        v22 = 0;
                    } else {
                        if ((*(uint8_t *)&local_101[9] & 1) != 0 || *(uint64_u *)&local_188[80] == 0 || v20 < 8 || (*(uint64_u *)*(uint64_u *)&local_188[80] & 0xffffffffffffff) != 0x3d656369766544) {
                            if ((v23 & 1) == 0) {
                                if (*(uint64_u *)&local_188[80] == 0) {
                                    v23 = 0;
                                    v50 = sub_141ac5880(*(uint64_u *)&local_188[80], 44);
                                } else if (v20 < 4) {
                                    v23 = 0;
                                    v50 = sub_141ac5880(*(uint64_u *)&local_188[80], 44);
                                } else if (*(uint32_u *)*(uint64_u *)&local_188[80] != 0x746e6948) {
                                    v23 = 0;
                                    v50 = sub_141ac5880(*(uint64_u *)&local_188[80], 44);
                                } else {
                                    v50 = sub_141ac5880(*(uint64_u *)&local_188[80], 44);
                                    v23 = 1;
                                }
                            } else {
                                v50 = sub_141ac5880(*(uint64_u *)&local_188[80], 44);
                            }
                            *(uint64_u *)&local_188[88] = v50;
                            if ((uint32_t)v50 == -1) break;
                            goto continue_b35;
                        }
                        v51 = sub_141ac5880(*(uint64_u *)&local_188[80], 44);
                        *(uint64_u *)&local_188[88] = v51;
                        *(uint32_u *)&local_128[24] = v51;
                        if ((uint32_t)v51 == -1) {
                            v52 = strlen(*(uint64_u *)&local_188[80]);
                            *(uint64_u *)&local_188[88] = (uint32_t)v52 + *(uint32_u *)&local_128[20];
                        }
                        v53 = *(uint64_u *)&local_188[88];
                        v54 = v53 - 6;
                        *(uint64_u *)local_128 = *(uint64_u *)&local_188[80] + 7;
                        if (v53 == 6) {
                            *(uint8_t *)local_c0 = 0;
                        } else {
                            sub_144dac8f0(local_c0, local_128, v54 > 127 ? 128 : v54);
                        }
                        v55 = atoi(local_c0);
                        *(uint32_u *)&local_101[1] = v55;
                        *(uint32_u *)&local_101[9] = (v55 & 0xffffffffffffff00) | 1;
                    }
                    if (*(uint32_u *)&local_128[24] != -1) goto continue_b35;
                    break;
                L_b49:
                    *(uint64_u *)&local_188[88] = v36;
                    if ((uint32_t)v36 == -1) break;
                continue_b35:
                    v56 = *(uint32_u *)&local_188[88];
                    *(uint64_u *)&local_188[80] = v56 + *(uint64_u *)&local_188[80] + 1;
                    v20 = v20 + ~v56;
                }
                *(uint64_u *)local_128 = v2;
                sub_144dac8f0(local_c0, local_128, 128);
                if (*(uint32_u *)&local_101[21] <= 127) {
                    *(uint8_t *)(local_188 + *(uint64_u *)&local_101[33] + 200) = 0;
                }
                ((int32_t (*)(FD_ANYARGS))sub_14221f5b0)(local_c0,   &v57);
                v58 = *(uint32_u *)&local_128[16];
                v59 = *(uint32_u *)&local_128[12];
                v60 = *(uint32_u *)&local_128[32];
                v3 = (uint32_t)v57;
                v61 = *(uint32_u *)&local_101[5];
                v62 = *(uint32_u *)&local_101[1];
                v2 = (uint64_t)local_c0;
            } else {
                v62 = 255;
                v61 = 0xffff;
                v22 = 1;
                if (v1) {
                    *(uint64_u *)local_128 = v2;
                    sub_144dac8f0(local_c0, local_128, 128);
                    v63 = sub_14100beb0(local_c0);
                    if ((uint32_t)(v63 - 2) <= 126) {
                        *(uint8_t *)(local_188 + ((uint32_t)v63 - 1) + 200) = 0;
                    }
                    ((int32_t (*)(FD_ANYARGS))sub_14221f5b0)(local_c0,   &v64);
                    v58 = 0;
                    v21 = 0;
                    v59 = 0;
                    v60 = 0;
                    v19 = 0;
                    v23 = 0;
                    v3 = (uint32_t)v64;
                    v2 = (uint64_t)local_c0;
                } else {
                    v58 = 0;
                    v21 = 0;
                    v59 = 0;
                    v60 = 0;
                    v19 = 0;
                    v23 = 0;
                }
            }
            if ((v58 & 1) != 0 || v21 > 0) {
                a3->f0x2c_8 = a3->f0x2c_8 | 1;
            }
            if ((v59 & 1) != 0) {
                a3->f0x2c_8 = a3->f0x2c_8 | 0x20;
            }
            if ((v60 & 1) != 0) {
                a3->f0x2c_8 = a3->f0x2c_8 | 0x10;
            }
            if ((v19 & 1) != 0) {
                a3->f0x2c_8 = a3->f0x2c_8 | 4;
            }
            if ((v23 & 1) != 0) {
                a3->f0x2c_8 = a3->f0x2c_8 | 8;
            }
            a3->f0x1c_32 = 5;
            v65 = VCALL(a1, 0)(a1, v2, v3, a3, v21, 1, v62, v61, v22 & 1);
            return (int32_t)v65 > 0;
        }
        v2 = v2 + 1;
        v3 = v3 - 1;
    }
    sub_145b6d2e0(v2, v3, a3);
    return 1;
}

void sub_145b6d2e0(struct s_145b6d2e0_0 *a1, uint64_t a2, struct s_145b6d2e0_2 *a3)
{
    uint64_t v1;
    uint32_t v2;
    int32_t v3;
    uint32_t local_18;
    uint32_t local_14;

    if (a1 != NULL && a2 >= 8) {
        v1 = a1->f0x0_64;
        if (v1 == 0x5954535f50494c42 || v1 == 0x444f4d5f50494c42) {
            a3->f0x1c_32 = 4;
            sub_145b6d3c0(a3, a1); return;
        }
    }
    if (a2 < 9 || a1->f0x4_32 != 0x5f43485f) {
        local_18 = 0;
        if ((uint32_t)sub_1412da520((void *)a1 + 5, "%d", &local_18)   != 0) {
            a3->f0x1c_32 = 0;
            v2 = local_18;
            goto L_b13;
        }
    } else {
        local_14 = 0;
        if ((uint32_t)sub_1412da520((void *)a1 + 8, "0x%08x", &local_14)   != 0) {
            a3->f0x1c_32 = 3;
            v2 = local_14;
            goto L_b13;
        }
    }
    a3->f0x1c_32 = 2;
    sub_145b6d3c0(a3, a1);
    return;
L_b13:
    v3 = a3->f0x18_32;
    a3->f0x18_32 = v3 + 1;
    *(uint32_u *)((void *)a3 + ((int64_t)v3 << 2)) = v2;
    return;
}

void sub_145b6d3c0(void *a1, void *a2)
{
    if (a2 != NULL) {
        sub_14550f720(a1 + 48, "%s", a2);
    }
    return;
}
