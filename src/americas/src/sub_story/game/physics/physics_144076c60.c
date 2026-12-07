#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144076c60.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/stats/stats_14044f620.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_1404e0fa0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/task/ai_1406ab7d0.h"
#include "americas/src/sub_story/game/task/ai_1406ab800.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080e1d0.h"
#include "americas/src/sub_story/game/network/network_1411cc510.h"
#include "americas/src/sub_story/game/audio/audio_14135a3b0.h"
#include "americas/src/sub_story/game/physics/physics_1420ac790.h"
#include "americas/src/sub_story/game/streaming/streaming_144074740.h"
#include "americas/src/sub_story/game/audio/audio_1443a42b0.h"
#include "americas/src/sub_story/game/audio/audio_1443a42c0.h"
#include "americas/src/sub_story/game/audio/audio_1443a42d0.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/audio/audio_144f21040.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b70.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/animation/animation_144ff93e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ff9400.h"
#include "americas/src/sub_story/game/network/network_145270e30.h"
#include "americas/src/sub_story/game/streaming/streaming_14536f770.h"
#include "americas/src/sub_story/game/physics/physics_1455914a0.h"
#include "americas/src/sub_story/game/audio/audio_1455914e0.h"

int32_t sub_144076c60(struct class_1465a06b0 *a1, struct s_144076c60_1 *a2)
{
    uint64_t v1, v2, v7, v10, v12, v13, v19, v20, v24, v25, v31, v33, v34, v36, v38, v45, v46, v51, v52,
        v56, v57, v58, v65;
    uint32_t v3, v29, v39, v40, v43, v61, v68, v70;
    int32_t v4, v6, v9, v62, v64, v67, v69;
    struct s_144076c60_32 *v5, *v63;
    void *v8, *v14, *v17, *v21, *v26, *v53, *v66;
    uint8_t v11, v18, v23, v32, v35, v37, v41, v42, v44, v49, v50, v59;
    uint128_t v15, v16, v22, v27, v28, v30, v47, v54;
    struct s_144076c60_34 *v48;
    struct s_144076c60_33 *v55;
    bool v60;
    uint8_t local_578[43];
    uint8_t local_54d[5];
    uint8_t local_548[10];
    uint8_t local_148[128];
    uint8_t local_c8[136];

    sub_1455914a0(a2);
    if ((uint8_t)sub_1453707b0(a1, "</", 0) != 0) {
        return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    }
    sub_144ff93e0(a1, "S<");
    sub_144ff94f0(a1, local_c8);
    v1 = sub_144fc1290(30, local_c8);
    sub_144fb5b70(a2, sub_144da8040(30, (uint32_t)v1), 1);
    sub_144ff9500(a1);
    if ((uint32_t)v1 == 0x671ed6fb) {
        a1->f0x88_8 = 1;
    }
    v2 = *(uint64_u *)_stricmp;
    a1->f0x49c_32 = 0;
    a1->f0x494_64 = 0;
    for (;;) {
        v3 = a1->f0x490_32;
        if (v3 != 0) {
            v4 = v3;
        } else {
            v5 = (struct s_144076c60_32 *)a1->f0x8_64;
            v6 = v5->f0x20_32;
            if (v6 >= (int32_t)v5->f0x24_32) {
                v7 = sub_1406ab7d0(v5);
            } else {
                v8 = (void *)v5->f0x10_64;
                v5->f0x20_32 = v6 + 1;
                v7 = *(uint8_t *)(v8 + v6);
            }
            if (a1->f0x52c_32 != 0) {
                v7 = sub_144074740(a1, (uint8_t)v7);
            }
            if ((uint32_t)v7 == 13) {
                a1->f0x528_32 = a1->f0x528_32 + 1;
            }
            v9 = a1->f0x490_32;
            a1->f0x490_32 = v9 + 1;
            *(uint8_t *)((void *)a1 + v9 + 144) = v7;
            v4 = a1->f0x490_32;
        }
        if (*(uint8_t *)((void *)a1 + v4 + 143) == 62) break;
        if ((uint8_t)sub_1453707b0(a1, "/>", 0) != 0) break;
        if ((uint32_t)sub_144ff94f0(a1, local_148) == 0) {
            a1->f0x536_8 = 1;
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
        sub_144ff93e0(a1, "s=s");
        sub_1455914e0(a1, local_548);
        if (a1->f0x536_8 == 1) {
            return ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        }
        v10 = sub_144fc1290(30, local_148);
        if ((a1->f0x20_8 & 8) != 0) {
            if ((int32_t)v10 < -1235194722) {
                if ((uint32_t)v10 == 0x80950108) {
                    v11 = *(uint8_t *)local_548 - 70;
                    if (v11 <= 46) {
                        if (((uint64_t)0x400100004001 >> ((uint64_t)v11 & 0x3f)) & 1) {
                            v12 = v11;
                            v13 = 0x400000004000;
                            v14 = (void *)&g_1467789e4;
                            sub_14080e1d0(a2, v14, (v13 >> (v12 & 0x3f)) & 1, 0);
                            goto continue_b64;
                        }
                    }
                    *(uint8_t *)local_54d = 0;
                    ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_548, local_54d,   &v15);
                    v16 = insert128(v15, as_u32((float)as_f64((uint64_t)v15)), 0, 32);
                    v17 = (void *)&g_1467789e4;
                } else {
                    if ((uint32_t)v10 != 0x9303a5e5) {
                        if ((uint32_t)v10 != 0xa7dbb038) goto L_b36;
                        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(local_548, "true")   != 0) goto continue_b64;
                        a2->f0x1a_8 = a2->f0x1a_8 | 0x40;
                        goto continue_b64;
                    }
                    v18 = *(uint8_t *)local_548 - 70;
                    if (v18 <= 46) {
                        if (((uint64_t)0x400100004001 >> ((uint64_t)v18 & 0x3f)) & 1) {
                            v19 = v18;
                            v20 = 0x400000004000;
                            v21 = (void *)&g_146778eee;
                            sub_14080e1d0(a2, v21, (v20 >> (v19 & 0x3f)) & 1, 0);
                            goto continue_b64;
                        }
                    }
                    *(uint8_t *)local_54d = 0;
                    ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_548, local_54d,   &v22);
                    v16 = insert128(v22, as_u32((float)as_f64((uint64_t)v22)), 0, 32);
                    v17 = (void *)&g_146778eee;
                }
            } else if ((int32_t)v10 > 1486926111) {
                if ((uint32_t)v10 != 0x58a0b120) {
                    if ((uint32_t)v10 != 0x753db284) goto L_b36;
                    a1->f0x494_32 = (uint32_t)sub_1411cc510(local_548);
                    a1->f0x535_8 = 1;
                    goto L_b36;
                }
                v23 = *(uint8_t *)local_548 - 70;
                if (v23 <= 46) {
                    if (((uint64_t)0x400100004001 >> ((uint64_t)v23 & 0x3f)) & 1) {
                        v24 = v23;
                        v25 = 0x400000004000;
                        v26 = (void *)&g_14677955b;
                        sub_14080e1d0(a2, v26, (v25 >> (v24 & 0x3f)) & 1, 0);
                        goto continue_b64;
                    }
                }
                *(uint8_t *)local_54d = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_548, local_54d,   &v27);
                v16 = insert128(v27, as_u32((float)as_f64((uint64_t)v27)), 0, 32);
                v17 = (void *)&g_14677955b;
            } else {
                if ((uint32_t)v10 != 0xb6606c9e) {
                    if ((uint32_t)v10 != 0x1e720953) goto L_b36;
                    if (((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(local_548, "true")   != 0) {
                        if (((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(local_548, "false")   != 0) {
                            if ((*(uint8_t *)&local_548[8] | (*(uint64_u *)local_548 ^ 0x7974696e69666e49)) == 0) {
                                v28 = sub_1443a42c0();
                            } else {
                                if ((((uint64_t)*(uint16_u *)&local_548[8] ^ 0x79) | (*(uint64_u *)local_548 ^ 0x74696e69666e492d)) != 0) {
                                    v29 = *(uint32_u *)local_548;
                                    if (v29 == 0x4e614e) {
                                        v30 = sub_1443a42b0();
                                        sub_14080e1c0(a2, "value", insert128(v30, as_u64((double)as_f32((uint32_t)v30)), 0, 64), 0);
                                        goto continue_b64;
                                    }
                                    v31 = ((uint8_t)(v29 - 43) & 0xfd) == 0;
                                    v32 = (((uint8_t)(v29 >> 8) & 0xdf) ^ 0x58) | ((uint8_t)v29 ^ 0x30);
                                    v33 = v32 == 0;
                                    v34 = v33 + ((uint64_t)local_578 + v31 + 48 + v33);
                                    v35 = *(uint8_t *)v34;
                                    v36 = ((uint64_t)(v29 >> 8) & 0xffffffffffffff00) | v35;
                                    if (v35 == 0) {
                                        *(uint32_u *)&local_54d[1] = 0;
                                        v37 = 0;
                                    } else {
                                        if (v32 != 0) {
                                            *(uint32_u *)&local_54d[1] = 0;
                                            v38 = __clobbered_r11;
                                            v37 = 0;
                                            v39 = 0;
                                            for (;;) {
                                                v38 = (v38 & 0xffffffffffffff00) | 1;
                                                if ((uint8_t)(v36 - 48) > 9) {
                                                    if ((uint8_t)v36 < 46) {
                                                        if ((uint8_t)v36 != 35) break;
                                                        v36 = (v36 & 0xffffffffffffff00) | 35;
                                                        if (*(uint8_t *)(v34 + 1) != 48) break;
                                                        v34 = v34 + 2;
                                                        v40 = (uint32_t)*(uint8_t *)v34 | 0x20;
                                                        if (v40 != 120 || ((uint8_t)v39 & 1) == 0) break;
                                                        v31 = (v31 & 0xffffffffffffff00) | 1;
                                                        *(uint32_u *)&local_54d[1] = v31;
                                                        v38 = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
                                                    } else {
                                                        if ((uint8_t)v36 != 46) {
                                                            if (((uint8_t)v36 != 102 && (uint8_t)v36 != 70) || *(uint8_t *)(v34 + 1) != 0) break;
                                                            goto L_b107;
                                                        }
                                                        if ((v37 & 1) != 0) {
                                                            v36 = (v36 & 0xffffffffffffff00) | 46;
                                                            break;
                                                        }
                                                        v38 = v39;
                                                        v37 = 1;
                                                    }
                                                }
                                                v34 = v34 + 1;
                                                v41 = *(uint8_t *)v34;
                                                if (v41 == 0) goto L_b106;
                                                v36 = (v36 & 0xffffffffffffff00) | v41;
                                                v39 = v38;
                                            }
                                        } else {
                                            *(uint32_u *)&local_54d[1] = 0;
                                            v42 = 0;
                                            v37 = 0;
                                            for (;;) {
                                                if ((uint8_t)(v36 - 48) > 9) {
                                                    v43 = (uint64_t)(uint8_t)v36 - 46;
                                                    if (v43 <= 56) {
                                                        if (!(((uint64_t)0x1f8000001f80000 >> ((uint64_t)v43 & 0x3f)) & 1)) {
                                                            if (v43 != 0) {
                                                                v31 = 0x1f8000001f80000;
                                                                goto L_b78;
                                                            }
                                                            if ((v37 & 1) != 0) {
                                                                v36 = (v36 & 0xffffffffffffff00) | 46;
                                                                break;
                                                            }
                                                            v37 = 1;
                                                        }
                                                        v31 = 0x1f8000001f80000;
                                                        goto continue_b73;
                                                    }
                                                L_b78:
                                                    if ((uint8_t)v36 != 35) break;
                                                    v36 = (v36 & 0xffffffffffffff00) | 35;
                                                    if (*(uint8_t *)(v34 + 1) != 48) break;
                                                    v34 = v34 + 2;
                                                    if (((uint32_t)*(uint8_t *)v34 | 0x20) != 120 || (v42 & 1) == 0) break;
                                                    v31 = (v31 & 0xffffffffffffff00) | 1;
                                                    *(uint32_u *)&local_54d[1] = v31;
                                                    v42 = 1;
                                                } else {
                                                    v42 = 1;
                                                }
                                            continue_b73:
                                                v34 = v34 + 1;
                                                v44 = *(uint8_t *)v34;
                                                if (v44 == 0) goto L_b106;
                                                v36 = (v36 & 0xffffffffffffff00) | v44;
                                            }
                                        }
                                        if ((*(uint8_t *)(g_1465a05b0 + (uint8_t)v36) & 2) == 0) goto L_b36;
                                    }
                                L_b106:
                                    if (((v37 | *(uint8_t *)&local_54d[1]) & 1) == 0) {
                                        if ((uint8_t)v29 != 48 || ((uint32_t)(uint8_t)(v29 >> 8) | 0x20) != 120) {
                                            v45 = _strtoui64(local_578 + ((uint8_t)v29 == 45) + 48, 0, 10);
                                            v46 = (uint8_t)v29 != 45 ? v45 : -v45;
                                        } else {
                                            v46 = _strtoui64(&local_548[2], 0, 16);
                                        }
                                        sub_14080e1b0(a2, "value", v46, 0);
                                        goto continue_b64;
                                    }
                                L_b107:
                                    *(uint8_t *)local_54d = 0;
                                    ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_548, local_54d,   &v47);
                                    v48 = (struct s_144076c60_34 *)sub_14080e1c0(a2, "value", v47, 0);
                                    if (v48 == NULL) goto continue_b64;
                                    v48->f0x11_8 = (v48->f0x11_8 & 0xdf) | (*(uint8_t *)local_54d << 5);
                                    goto continue_b64;
                                }
                                v28 = sub_1443a42d0();
                            }
                            sub_14080e1c0(a2, "value", insert128(v28, as_u64((double)as_f32((uint32_t)v28)), 0, 64), 0);
                            goto continue_b64;
                        }
                    }
                    v49 = *(uint8_t *)local_548 - 48;
                    sub_14080e1d0(a2, "value", ((uint8_t)((uint64_t)0x3fffffffbffffe >> (v49 & 0x3f)) | (v49 > 54)) & 1, 0);
                    goto continue_b64;
                }
                v50 = *(uint8_t *)local_548 - 70;
                if (v50 <= 46) {
                    if (((uint64_t)0x400100004001 >> ((uint64_t)v50 & 0x3f)) & 1) {
                        v51 = v50;
                        v52 = 0x400000004000;
                        v53 = (void *)&g_1467783f3;
                        sub_14080e1d0(a2, v53, (v52 >> (v51 & 0x3f)) & 1, 0);
                        goto continue_b64;
                    }
                }
                *(uint8_t *)local_54d = 0;
                ((uint64_t (*)(FD_ANYARGS))sub_145270e30)(local_548, local_54d,   &v54);
                v16 = insert128(v54, as_u32((float)as_f64((uint64_t)v54)), 0, 32);
                v17 = (void *)&g_1467783f3;
            }
            v55 = (struct s_144076c60_33 *)sub_14080e1c0(a2, v17, insert128(v16, as_u64((double)as_f32((uint32_t)v16)), 0, 64), 0);
            if (v55 == NULL) goto continue_b64;
            v55->f0x11_8 = (v55->f0x11_8 & 0xdf) | (*(uint8_t *)local_54d << 5);
            goto continue_b64;
        }
    L_b36:
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(30, local_548,   &v56);
        v57 = sub_144da8040(30, (uint32_t)v56);
        if (v57 == 0) {
            v58 = (uint64_t)local_548;
            v59 = 1;
        } else {
            v60 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(v57, local_548)   != 0;
            v58 = v60 ? (uint64_t)local_548 : v57;
            v59 = v60;
        }
        sub_1404e0fa0(a2, sub_144da8040(30, (uint32_t)v10), v58, 0, v59);
    continue_b64:
        sub_144ff9500(a1);
    }
    if ((a1->f0x20_8 & 0x20) == 0) {
        sub_144f21040(a2);
    }
    v61 = a1->f0x490_32;
    if (v61 != 0) {
        v62 = v61;
    } else {
        v63 = (struct s_144076c60_32 *)a1->f0x8_64;
        v64 = v63->f0x20_32;
        if (v64 >= (int32_t)v63->f0x24_32) {
            v65 = sub_1406ab7d0(v63);
        } else {
            v66 = (void *)v63->f0x10_64;
            v63->f0x20_32 = v64 + 1;
            v65 = *(uint8_t *)(v66 + v64);
        }
        if (a1->f0x52c_32 != 0) {
            v65 = sub_144074740(a1, (uint8_t)v65);
        }
        if ((uint32_t)v65 == 13) {
            a1->f0x528_32 = a1->f0x528_32 + 1;
        }
        v67 = a1->f0x490_32;
        a1->f0x490_32 = v67 + 1;
        *(uint8_t *)((void *)a1 + v67 + 144) = v65;
        v62 = a1->f0x490_32;
    }
    if (*(uint8_t *)((void *)a1 + v62 + 143) != 62) {
        v68 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_1453707b0(a1, "/>", 1) != 0) {
            return v68;
        }
        a1->f0x536_8 = 1;
    } else {
        a1->f0x490_32 = v62 - 1;
        a1->f0x524_32 = a1->f0x524_32 + 1;
        v69 = a1->f0x520_32;
        if (v69 <= 31) {
            v70 = a2->f0x20_32;
            a1->f0x520_32 = v69 + 1;
            *(uint32_u *)((void *)a1 + ((int64_t)v69 << 2) + 1184) = v70;
        }
    }
    return 0;
}
