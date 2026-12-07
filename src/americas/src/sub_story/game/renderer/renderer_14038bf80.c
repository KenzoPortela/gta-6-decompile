#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14038bf80.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/task/ai_14018a690.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14032f3a0.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b6c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dc00.h"
#include "americas/src/sub_story/game/renderer/renderer_14080b790.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_140c18ea0.h"
#include "americas/src/sub_story/game/task/ai_14152de20.h"
#include "americas/src/sub_story/game/system/system_1422f47d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d26770.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb6c10.h"
#include "americas/src/sub_story/game/peds/peds_144eb7050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/stats/stats_14505a3a0.h"
#include "americas/src/sub_story/game/peds/peds_1451c25c0.h"
#include "americas/src/sub_story/game/network/network_145229b60.h"
#include "americas/src/sub_story/game/peds/peds_14526b060.h"

void sub_14038bf80(struct s_14038bf80_0 *a1)
{
    void *v1, *v21, *v30, *v54, *v62;
    uint32_t v2, v3, v4, v5, v9, v13, v14, v15, v16, v17, v26, v36, v39, v42, v51, v56, v57, v61;
    uint16_t v6;
    int32_t v7, v8, v20, v35, v41;
    uint64_t v10, v11, v19, v22, v24, v25, v27, v29, v31, v32, v33, v34, v37, v43, v44, v50, v52, v53,
        v55, v58, v59, v60;
    struct s_14038bf80_32 *v12;
    struct s_14032f3a0_2 *v18;
    struct s_14032f3a0_3 *v23;
    struct s_14032f3a0_3 *v28;
    uint8_t v38, v45, v46, v47;
    struct s_14038bf80_33 *v40;
    struct s_14038bf80_34 *v48;
    struct s_14038bf80_35 *v49;
    uint8_t local_e4[8];
    uint8_t local_dc[28];
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_98[72];
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    local_c0 = (uint64_t)v1;
    if ((uint8_t)sub_144eb5740(a1->f0x5d0_16, a1->f0x5d8_16) != 0) {
        if ((uint8_t)sub_14041dc00(v1) != 0) {
            v2 = a1->f0x6f0_32;
            if (v2 != 0) {
                v3 = v2;
            } else {
                sub_145229fb0((void *)a1 + 1488);
                v3 = a1->f0x6f0_32;
            }
            v4 = a1->f0x6e8_32;
            v5 = a1->f0x980_32;
            v6 = (int16_t)v4 > 3 ? v4 : 3;
            *(uint32_u *)&local_dc[12] = (uint64_t)v6 - 2;
            v7 = (uint32_t)sub_144eb6c10((void *)a1 + 1488);
            v8 = v7 > 1 ? v7 : 1;
            *(uint64_u *)&local_dc[20] = (uint32_t)v8;
            *(uint32_u *)&local_e4[4] = v8 - 1;
            *(uint32_u *)&local_dc[4] = v5;
            if (v3 == v5 && a1->f0x3024_8 != 0 && *(uint32_u *)&local_dc[12] < *(uint32_u *)&local_e4[4]) {
                v9 = a1->f0x8cc_32;
                v10 = -(uint32_t)*(uint64_u *)&local_dc[20];
                v11 = *(uint32_u *)&local_dc[12];
                for (;;) {
                    v12 = (struct s_14038bf80_32 *)sub_144eb7050((void *)a1 + 1488, (uint32_t)v11);
                    if (v12 == NULL) goto continue_14038c091;
                    v13 = v12->f0x14_32;
                    if (v13 == v9) break;
                    if ((int32_t)v12->f0xc_32 <= -1) {
                        if (sub_144f4a800(v13) != 0) goto L_14038c169;
                    }
                continue_14038c091:
                    if ((uint32_t)(v10 + v11 + 1) != -1) {
                        v11 = (uint32_t)v11 + 1;
                    } else {
                        break;
                    }
                }
            }
            if (v3 == *(uint32_u *)&local_dc[4]) {
                if (a1->f0x3025_8 == 1) goto L_14038c187;
                *(ptr_u *)local_98 = (void *)a1 + 1488;
                *(ptr_u *)&local_98[8] = a1;
                *(ptr_u *)&local_98[16] = &local_c0;
                sub_143d2d570(local_98, (void *)a1 + 2016);
                sub_143d2d570(local_98, (void *)a1 + 2224);
                goto L_b84;
            }
        L_14038c169:
            v14 = a1->f0x6f0_32;
            if (v14 != 0) {
                v15 = v14;
                a1->f0x980_32 = v15;
            } else {
                sub_145229fb0((void *)a1 + 1488);
                v16 = a1->f0x6f0_32;
                a1->f0x980_32 = v16;
            }
        L_14038c187:
            a1->f0x3024_16 = 0;
            v17 = a1->f0x7fc_32;
            *(uint32_u *)local_dc = v17;
            v18 = (struct s_14032f3a0_2 *)sub_144f4a800(v17);
            v19 = sub_144f4aa40((void *)a1 + 1488, local_dc);
            v20 = v19;
            if (v18 != NULL) {
                v21 = (void *)a1 + 2016;
                if ((((int32_t)v19 < (int32_t)((uint32_t)*(uint64_u *)&local_dc[20] - 2)) & ((int32_t)v19 > 0)) != 1) {
                    if ((uint32_t)v19 != -1) {
                        *(uint32_u *)local_98 = a1->f0x840_32;
                        if ((uint32_t)sub_144f4aa40((void *)a1 + 1488, local_98) != -1) goto L_b36;
                    }
                    sub_14080b790(v21);
                    *(ptr_u *)local_98 = local_b8;
                    *(ptr_u *)&local_98[8] = (void *)sub_143d2d3a0;
                    *(ptr_u *)local_b8 = v1;
                    *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
                    *(uint32_u *)&local_b8[8] = v17;
                    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_98);
                    *(uint32_u *)local_dc = 0xffffffff;
                    v20 = 0xffffffff;
                } else if ((uint8_t)sub_14526b060(a1, (void *)a1 + 1488, v18, (uint32_t)v19, local_98, local_b8) != 0) {
                    v22 = sub_144f4a7b0(v21);
                    v23 = *(ptr_u *)local_98;
                    if (v22 == (uint64_t)v23) {
                        v24 = sub_1451c25c0(v21);
                        v25 = *(uint64_u *)local_b8;
                        if (v24 == v25) goto L_b36;
                    } else {
                        v25 = *(uint64_u *)local_b8;
                    }
                    sub_14032f3a0(v21, v1, v18, v23, v25);
                }
            }
        L_b36:
            v26 = a1->f0x8cc_32;
            *(uint32_u *)local_e4 = v26;
            v27 = sub_144f4a800(v26);
            if (v27 == 0) {
                *(uint64_u *)&local_dc[4] = 0;
                v28 = (struct s_14032f3a0_3 *)(uint64_t)v26;
                v29 = *(uint64_u *)&local_dc[20];
            } else {
                *(uint64_u *)&local_dc[4] = v27;
                v30 = (void *)a1 + 2224;
                v31 = sub_144f4aa40((void *)a1 + 1488, local_e4);
                v29 = *(uint64_u *)&local_dc[20];
                if ((((int32_t)v31 < (int32_t)(v29 - 2)) & ((int32_t)v31 > 0)) != 1) {
                    if ((uint32_t)v31 != -1) {
                        *(uint32_u *)local_98 = a1->f0x910_32;
                        if ((uint32_t)sub_144f4aa40((void *)a1 + 1488, local_98) != -1) {
                            v28 = (struct s_14032f3a0_3 *)(uint64_t)v26;
                            goto L_b47;
                        }
                    }
                    sub_14080b790(v30);
                    *(ptr_u *)local_98 = local_b8;
                    *(ptr_u *)&local_98[8] = (void *)sub_143d2d3a0;
                    *(ptr_u *)local_b8 = v1;
                    *(ptr_u *)&local_98[16] = (void *)sub_1408d04c0;
                    *(uint32_u *)&local_b8[8] = v26;
                    *(ptr_u *)&local_98[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_98);
                    *(uint32_u *)local_e4 = 0xffffffff;
                    *(uint64_u *)&local_dc[4] = 0;
                    v28 = (struct s_14032f3a0_3 *)(uint64_t)v26;
                } else if ((uint8_t)sub_14526b060(a1, (void *)a1 + 1488, *(uint64_u *)&local_dc[4], (uint32_t)v31, local_98, local_b8) == 0) {
                    v28 = (struct s_14032f3a0_3 *)(uint64_t)v26;
                } else {
                    v32 = sub_144f4a7b0(v30);
                    v28 = *(ptr_u *)local_98;
                    if (v32 == (uint64_t)v28) {
                        v33 = sub_1451c25c0(v30);
                        v34 = *(uint64_u *)local_b8;
                        if (v33 == v34) goto L_b47;
                    } else {
                        v34 = *(uint64_u *)local_b8;
                    }
                    sub_14032f3a0(v30, v1, *(uint64_u *)&local_dc[4], v28, v34);
                }
            }
        L_b47:
            v35 = *(uint32_u *)&local_dc[12];
            if (v35 < *(int32_u *)&local_e4[4]) {
                v36 = a1->f0x72c_32;
                v37 = (uint32_t)v6 - 1;
                v38 = (v35 > v20) & (v20 != -1);
                for (;;) {
                    v39 = v37 - 1;
                    v40 = (struct s_14038bf80_33 *)sub_144eb7050((void *)a1 + 1488, v39);
                    if (v40 == NULL) goto continue_b55;
                    v41 = v40->f0xc_32;
                    if (((uint8_t)v41 & 0x10) == 0 && (v40->f0x10_8 & 4) == 0) goto continue_b55;
                    v42 = v40->f0x14_32;
                    if (v42 == v36) goto continue_b55;
                    if (v42 != *(uint32_u *)local_dc) {
                        if ((v38 & (v42 == *(uint32_u *)local_e4)) != 0) break;
                        *(ptr_u *)&local_dc[12] = v40;
                        if (v41 < 0) {
                            *(uint8_t *)&local_e4[4] = v38;
                            v43 = sub_144eb7050((void *)a1 + 1488, (uint32_t)(v37 - 2));
                            v44 = sub_144eb7050((void *)a1 + 1488, (uint32_t)v37);
                            if (v43 == 0) {
                                v45 = 0;
                            } else if ((*(uint8_t *)(v43 + 15) & 0x30) != 0) {
                                v45 = 1;
                            } else {
                                v45 = *(uint8_t *)(v43 + 43) > 4;
                            }
                            if (v44 == 0) {
                                v46 = 0;
                                v38 = *(uint8_t *)&local_e4[4];
                            } else {
                                v38 = *(uint8_t *)&local_e4[4];
                                if ((*(uint8_t *)(v44 + 15) & 0x30) != 0) {
                                    v46 = 1;
                                } else {
                                    v46 = *(uint8_t *)(v44 + 43) > 4;
                                }
                            }
                            v47 = v45 | v46;
                            v48 = (struct s_14038bf80_34 *)sub_144f4a800(v42);
                            if (v48 == NULL) {
                                v49 = *(ptr_u *)&local_dc[12];
                                v29 = *(uint64_u *)&local_dc[20];
                                if (v47 != 0) goto L_b79;
                                goto L_b78;
                            }
                            v29 = *(uint64_u *)&local_dc[20];
                            if (v47 != 0) goto L_b73;
                        } else {
                            v48 = (struct s_14038bf80_34 *)sub_144f4a800(v42);
                            v49 = *(ptr_u *)&local_dc[12];
                            if (v48 == NULL) goto L_b78;
                        }
                        if (v48->f0xc59_8 == 1) {
                            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v48->f0xc5e_8) == 0) {
                                a1->f0x3024_8 = 1;
                                goto continue_b55;
                            }
                        }
                    L_b73:
                        if ((uint8_t)sub_14526b060(a1, (void *)a1 + 1488, v48, v39, &local_48, &local_50) == 0) goto continue_b55;
                        if ((v38 & 1) != 0) {
                            v50 = *(uint64_u *)&local_dc[12];
                            if ((uint16_t)v36 != 0xffff && *(uint32_u *)local_dc == v36) break;
                            v51 = *(uint32_u *)local_e4;
                            *(ptr_u *)local_98 = v48;
                            *(ptr_u *)&local_98[8] = a1;
                            v52 = local_48;
                            v53 = local_50;
                            *(uint32_u *)&local_98[16] = v51;
                            *(uint64_u *)&local_98[24] = local_c0;
                            *(uint64_u *)&local_98[32] = v50;
                            *(uint64_u *)&local_98[40] = v52;
                            *(uint64_u *)&local_98[48] = v53;
                            *(ptr_u *)local_b8 = local_98;
                            *(ptr_u *)&local_b8[8] = (void *)sub_143d2d3d0;
                            *(ptr_u *)&local_b8[16] = (void *)sub_1422f5220;
                            *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                            sub_1402e5b80(4, local_b8);
                            break;
                        }
                        v54 = *(ptr_u *)&local_dc[4];
                        v55 = local_c0;
                        v56 = *(uint32_u *)local_dc;
                        *(ptr_u *)local_98 = v48;
                        v57 = *(uint32_u *)local_e4;
                        v58 = local_48;
                        *(ptr_u *)&local_98[8] = v54;
                        *(ptr_u *)&local_98[16] = a1;
                        *(uint64_u *)&local_98[24] = v55;
                        *(uint32_u *)&local_98[32] = v56;
                        v59 = *(uint64_u *)&local_dc[12];
                        *(uint32_u *)&local_98[36] = v36;
                        *(uint32_u *)&local_98[40] = v57;
                        *(uint64_u *)&local_98[48] = v59;
                        v60 = local_50;
                        *(uint64_u *)&local_98[56] = v58;
                        *(ptr_u *)local_b8 = local_98;
                        *(uint64_u *)&local_98[64] = v60;
                        *(ptr_u *)&local_b8[8] = (void *)sub_143d2d460;
                        *(ptr_u *)&local_b8[16] = (void *)sub_143d2d540;
                        *(ptr_u *)&local_b8[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, local_b8);
                        if (v48 == v54) {
                            v38 = 1;
                            goto continue_b55;
                        }
                        *(uint32_u *)local_e4 = 0xffffffff;
                        *(uint64_u *)&local_dc[4] = 0;
                        v38 = 1;
                        goto continue_b55;
                    L_b78:
                        if ((int32_t)v49->f0xc_32 < 0) {
                            a1->f0x3024_8 = 1;
                            goto continue_b55;
                        }
                    L_b79:
                        sub_14152de20(v49->f0x14_32);
                        a1->f0x3025_8 = 1;
                    } else {
                        v38 = 1;
                    }
                continue_b55:
                    v61 = (uint32_t)v37 + 1;
                    if ((uint32_t)v29 == v61) break;
                    v37 = v61;
                }
            }
        L_b84:
            if (a1->f0x7fc_16 == 0xffff) {
                return;
            }
            if (!(3.4028235e38f > a1->f0x88c_f32)) {
                return;
            }
            if ((a1->f0x8ab_8 & 1) == 0) {
                return;
            }
            v62 = (void *)sub_144eb3550(*(uint32_u *)(local_c0 + 156));
            if (v62 == NULL) {
                return;
            }
            sub_14505a930(v62, 6, 1);
            return;
        }
    }
    if (a1->f0x72c_16 != 0xffff) {
        if (3.4028235e38f > a1->f0x7bc_f32) {
            sub_140c18ea0(v1); return;
        }
    }
    if (a1->f0x7fc_16 != 0xffff) {
        if (3.4028235e38f > a1->f0x88c_f32) {
            sub_140c18ea0(v1); return;
        }
    }
    if (a1->f0x8cc_16 == 0xffff) {
        return;
    }
    if (!(3.4028235e38f > a1->f0x95c_f32)) {
        return;
    }
    sub_140c18ea0(v1); return;
}
