#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/subString.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/text/text_140b5c9d0.h"
#include "americas/src/sub_story/game/text/text_140b5ca40.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_141a61390.h"
#include "americas/src/sub_story/game/text/text_1421019b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1910.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/audio/audio_1458f5d50.h"
#include "americas/src/sub_story/game/network/network_145af4db0.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

void sub_1445f1a40(struct s_1445f1a40_0 *a1, struct s_1445f1a40_1 *a2, uint32_t a3, void *a4)
{
    struct s_1445f1a40_32 *v1, *v22;
    uint64_t v2, v10, v23, v28, v64, v81;
    struct class_14674ac90 *v3, *v5;
    struct class_14663bde0 *v4;
    struct s_1445f1a40_35 *v6;
    uint32_t v7, v8, v13, v14, v16, v17, v20, v34, v35, v37, v38, v41, v44, v45, v48, v49, v51, v52, v56,
        v57, v61, v62, v76, v82, v83, v84, v85, v86, v88, v89, v91, v92, v94;
    struct s_1445f1a40_37 *v9;
    bool v11;
    struct s_1445f1a40_38 *v12;
    struct s_1445f1a40_39 *v15;
    struct s_1445f1a40_41 *v18;
    struct s_1445f1a40_42 *v19;
    void *v21, *v24, *v25, *v63, *v68;
    struct s_14503e5c0_0 *v26;
    struct class_14663bde0 *v27;
    struct s_1445f1a40_44 *v29;
    uint128_t v30, v31, v42, v46, v54, v59, v72, v78, v79, v80;
    float v32, v33, v53, v58, v70, v71;
    int64_t v36, v39;
    struct s_1445f1a40_45 *v40;
    struct s_1445f1a40_46 *v43;
    struct s_1445f1a40_47 *v47;
    struct s_1445f1a40_48 *v50;
    struct s_1445f1a40_49 *v55;
    struct s_1445f1a40_50 *v60;
    struct class_14663bde0 *v65;
    struct class_14663f400 *v66;
    struct class_14663f400 *v67;
    struct class_14663f400 *v69;
    v256_t v73, v74, v75, v77;
    struct s_1445f1a40_40 *v87;
    struct s_1445f1a40_36 *v90;
    struct class_14663f400 *v93;
    uint64_t local_2a8;
    uint8_t local_2a0[24];
    uint8_t local_280[8];
    uint8_t local_278[8];
    uint8_t local_270[8];
    uint8_t local_268[40];
    uint8_t local_240[8];
    uint8_t local_238[8];
    uint32_t local_230;
    uint8_t local_210[8];
    uint8_t local_208[8];
    uint32_t local_200;
    uint8_t local_1e0[8];
    uint8_t local_1d8[8];
    uint32_t local_1d0;
    uint8_t local_1b0[8];
    uint8_t local_1a8[8];
    uint32_t local_1a0;
    uint8_t local_180[8];
    uint8_t local_150[12];
    uint8_t local_140[56];
    uint64_t local_108;
    uint8_t local_100[8];
    uint32_t local_f8;
    uint8_t local_d8[8];
    uint8_t local_d0[8];
    uint32_t local_c8;

    if ((a3 & 0x1f) != 12) {
        return;
    }
    v1 = (struct s_1445f1a40_32 *)a1->f0x18_64;
    *(uint32_u *)local_2a0 = 0;
    *(uint64_u *)&local_2a0[8] = 0;
    v2 = v1->f0xe0_64 + 48;
    v3 = ((struct class_14674ac90 *)(*(ptr_u *)v2));
    if (v3 == NULL) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3 = (struct class_14674ac90 *)v4->vt->vf10__purecall(v4, 40, 0);
        v3->f0x8_32 = 1;
        v3->vt = ((struct class_14674ac90_vtbl *)((void *)&g_14674ac90));
        *(uint128_u *)(((char *)((void *)v3)) + 16) = 0;
        v3->f0x20_64 = 0;
        v5 = ((struct class_14674ac90 *)(*(ptr_u *)v2));
        if (v5 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v5)));
        }
        *(ptr_u *)v2 = v3;
    }
    *(uint32_u *)&local_150[8] = 1;
    *(ptr_u *)local_150 = (void *)&g_14663f3e0;
    *(uint64_u *)&local_140[48] = 0;
    v6 = (struct s_1445f1a40_35 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))), ((void *)("subString")), 9, 0);
    local_108 = (uint64_t)v6;
    v6->f0x18_32 = v6->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(local_278)), &local_108);
    sub_140ea93a0(((struct s_140a869e0_0 *)(local_d8)), ((struct s_14059c4b0_33 *)(a2->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_278)));
    v7 = *(uint32_u *)local_278;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_278)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_278)));
        }
    }
    v8 = v6->f0x18_32;
    v6->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v6, __noarg);
    }
    VCALL(a4, 4)(a4, local_278, local_d8, local_2a0);
    if (__builtin_expect(!!(*(uint8_t *)local_278 == 1), 0)) {
        sub_1458f5d50(((struct s_140ea9c60_2 *)(local_2a0)), local_278, ((struct s_140596330_39 *)(a2->f0x10_64)));
        v9 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_2a0[16]));
        v9->f0x18_32 = v9->f0x18_32 + 1;
        v10 = sub_140d42760(((struct s_140d42660_33 *)(v9)));
        v11 = (uint32_t)v10 > 15;
        if (v11) {
            sub_140ea99f0(((struct s_140d047b0_32 *)(a1->f0x18_64)), local_278);
            v12 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_278));
            v13 = v12->f0x18_32;
            v12->f0x18_32 = v13 - 1;
            if (v13 == 1) {
                sub_140d0a190(v12, __noarg);
            }
        } else {
            sub_140eb5b50(local_140, 20, v9->f0x0_64, v9->f0x20_32 + 1);
            *(uint8_t *)&local_140[40] = v10;
        }
        v14 = v9->f0x18_32;
        v9->f0x18_32 = v14 - 1;
        if (v14 == 1) {
            sub_140d0a190(v9, __noarg);
        }
        if (__builtin_expect(!!(!v11), 1)) {
            v15 = (struct s_1445f1a40_39 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))), ((void *)("image")), 5, 0);
            *(ptr_u *)local_1b0 = v15;
            v15->f0x18_32 = v15->f0x18_32 + 1;
            sub_140ea9340(((struct s_140ea9340_0 *)(local_278)), local_1b0);
            sub_140ea93a0(((struct s_140a869e0_0 *)(&local_108)), ((struct s_14059c4b0_33 *)(a2->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_278)));
            v16 = *(uint32_u *)local_278;
            if ((v16 & 0x1e) >= 10) {
                if ((v16 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_278)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_278)));
                }
            }
            v17 = v15->f0x18_32;
            v15->f0x18_32 = v17 - 1;
            if (v17 == 1) {
                sub_140d0a190(v15, __noarg);
            }
            VCALL(a4, 4)(a4, local_278, &local_108, local_2a0);
            if (__builtin_expect(!!(*(uint8_t *)local_278 == 1), 0)) {
                if ((uint8_t)sub_145b19b70(a2, ((struct s_14110be40_32 *)(local_2a0)), ((void *)("flash.display.BitmapData")), ((struct s_1402bfcf0_34 *)(a2->f0x1c8_64))) != 0) {
                    v18 = (struct s_1445f1a40_41 *)sub_145af4db0(((struct class_1467365b0 *)(*(uint64_u *)&local_2a0[16])));
                    if (v18 == NULL) {
                        sub_140ea99f0(((struct s_140d047b0_32 *)(a1->f0x18_64)), local_278);
                        v19 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_278));
                        v20 = v19->f0x18_32;
                        v19->f0x18_32 = v20 - 1;
                        if (v20 == 1) {
                            sub_140d0a190(v19, __noarg);
                        }
                        v21 = NULL;
                    } else {
                        v22 = (struct s_1445f1a40_32 *)a1->f0x18_64;
                        v23 = VCALL(v22, 68)(v22);
                        local_2a8 = v23;
                        if (v23 != 0) {
                            sub_1407d50f0(((struct class_146568df0 *)(local_2a8)));
                        }
                        v24 = (void *)v18->f0x18_64;
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v24, 3))(v24)   == 0) {
                            v25 = (void *)(local_2a8 + 24);
                            v26 = (struct s_14503e5c0_0 *)VCALL(v25, 3)(v25, 14);
                            if (v26 != NULL) {
                                sub_14503e5c0(v26);
                                v27 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                v28 = v27->vt->vf15__purecall(v27, a1);
                                *(uint64_u *)local_270 = v28;
                                *(uint32_u *)local_278 = 3;
                                *(uint64_u *)local_268 = 0x100000001;
                                *(v256_u *)&local_268[8] = v256(0, 0, 0, 0);
                                v29 = (struct s_1445f1a40_44 *)VCALL(v25, 3)(v25, 14);
                                v21 = (void *)VCALL(v29, 4)(v29, local_278, v18->f0x18_64);
                                sub_14503e5c0(v29);
                                if (v21 != NULL) goto L_b60;
                            }
                            sub_140d07710(((struct class_146568df0 *)(local_2a8)));
                            goto L_b39;
                        }
                        v21 = (void *)v18->f0x18_64;
                        if (v21 == NULL) {
                            v30 = 0;
                            v31 = 0;
                            v32 = 0.0f;
                            v33 = 0.0f;
                            goto L_b67;
                        }
                        VCALL(v21, 1)(v21);
                    L_b60:
                        VCALL(v21, 6)(v21, local_278);
                        v34 = *(uint32_u *)local_270;
                        v35 = *(uint32_u *)local_278;
                        v36 = v34 - v35;
                        v37 = *(uint32_u *)&local_270[4];
                        v38 = *(uint32_u *)&local_278[4];
                        v39 = v37 - v38;
                        if (((v34 != v35) & (v37 != v38)) == 0) {
                            sub_140ea99f0(((struct s_140d047b0_32 *)(a1->f0x18_64)), local_1b0);
                            v40 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_1b0));
                            v41 = v40->f0x18_32;
                            v40->f0x18_32 = v41 - 1;
                            if (v41 == 1) {
                                sub_140d0a190(v40, __noarg);
                            }
                            if (local_2a8 == 0) goto L_b140;
                            sub_140d07710(((struct class_146568df0 *)(local_2a8)));
                            goto L_b140;
                        }
                        v30 = insert128(__clobbered_xmm1, as_u32((float)v39), 0, 32);
                        v42 = sub_145389d90(v30);
                        v33 = (float)v36;
                        v31 = sub_145389d90(insert128(__clobbered_xmm1, as_u32(v33), 0, 32));
                        v32 = as_f32((uint32_t)v42);
                    L_b67:
                        if (local_2a8 != 0) {
                            sub_140d07710(((struct class_146568df0 *)(local_2a8)));
                        }
                        if (v21 == NULL) goto L_b39;
                        v43 = (struct s_1445f1a40_46 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))), ((void *)("width")), 5, 0);
                        *(ptr_u *)local_1e0 = v43;
                        v43->f0x18_32 = v43->f0x18_32 + 1;
                        sub_140ea9340(((struct s_140ea9340_0 *)(local_1b0)), local_1e0);
                        sub_140ea93a0(((struct s_140a869e0_0 *)(local_278)), ((struct s_14059c4b0_33 *)(a2->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_1b0)));
                        v44 = *(uint32_u *)local_1b0;
                        if ((v44 & 0x1e) >= 10) {
                            if ((v44 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1b0)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_1b0)));
                            }
                        }
                        v45 = v43->f0x18_32;
                        v43->f0x18_32 = v45 - 1;
                        if (v45 == 1) {
                            sub_140d0a190(v43, __noarg);
                        }
                        VCALL(a4, 4)(a4, local_1b0, local_278, local_2a0);
                        if (__builtin_expect(!!(*(uint8_t *)local_1b0 == 1), 1)) {
                            sub_140d3f3e0(((struct s_140aa0d40_1 *)(local_2a0)), local_1e0, local_1b0);
                            v46 = sub_14534a100(*(uint64_u *)local_1b0);
                            v31 = insert128(v46, as_u32((float)as_f64((uint64_t)v46)), 0, 32);
                        }
                        v47 = (struct s_1445f1a40_47 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))), ((void *)("height")), 6, 0);
                        *(ptr_u *)local_210 = v47;
                        v47->f0x18_32 = v47->f0x18_32 + 1;
                        sub_140ea9340(((struct s_140ea9340_0 *)(local_1e0)), local_210);
                        sub_140ea93a0(((struct s_140a869e0_0 *)(local_1b0)), ((struct s_14059c4b0_33 *)(a2->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_1e0)));
                        v48 = *(uint32_u *)local_1e0;
                        if ((v48 & 0x1e) >= 10) {
                            if ((v48 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_1e0)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_1e0)));
                            }
                        }
                        v49 = v47->f0x18_32;
                        v47->f0x18_32 = v49 - 1;
                        if (v49 == 1) {
                            sub_140d0a190(v47, __noarg);
                        }
                        VCALL(a4, 4)(a4, local_1e0, local_1b0, local_2a0);
                        if (*(uint8_t *)local_1e0 == 1) {
                            sub_140d3f3e0(((struct s_140aa0d40_1 *)(local_2a0)), local_210, local_1e0);
                            v32 = (float)as_f64((uint64_t)sub_14534a100(*(uint64_u *)local_1e0));
                        }
                        v50 = (struct s_1445f1a40_48 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))), ((void *)("baseLineX")), 9, 0);
                        *(ptr_u *)local_240 = v50;
                        v50->f0x18_32 = v50->f0x18_32 + 1;
                        sub_140ea9340(((struct s_140ea9340_0 *)(local_210)), local_240);
                        sub_140ea93a0(((struct s_140a869e0_0 *)(local_1e0)), ((struct s_14059c4b0_33 *)(a2->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_210)));
                        v51 = *(uint32_u *)local_210;
                        if ((v51 & 0x1e) >= 10) {
                            if ((v51 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_210)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_210)));
                            }
                        }
                        v52 = v50->f0x18_32;
                        v50->f0x18_32 = v52 - 1;
                        if (v52 == 1) {
                            sub_140d0a190(v50, __noarg);
                        }
                        VCALL(a4, 4)(a4, local_210, local_1e0, local_2a0);
                        if (*(uint8_t *)local_210 != 1) {
                            v53 = 0.0f;
                        } else {
                            sub_140d3f3e0(((struct s_140aa0d40_1 *)(local_2a0)), local_240, local_210);
                            v54 = sub_14534a100(*(uint64_u *)local_210);
                            v53 = (float)as_f64((uint64_t)v54);
                        }
                        v55 = (struct s_1445f1a40_49 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))), ((void *)("baseLineY")), 9, 0);
                        *(ptr_u *)local_180 = v55;
                        v55->f0x18_32 = v55->f0x18_32 + 1;
                        sub_140ea9340(((struct s_140ea9340_0 *)(local_240)), local_180);
                        sub_140ea93a0(((struct s_140a869e0_0 *)(local_210)), ((struct s_14059c4b0_33 *)(a2->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_240)));
                        v56 = *(uint32_u *)local_240;
                        if ((v56 & 0x1e) >= 10) {
                            if ((v56 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_240)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_240)));
                            }
                        }
                        v57 = v55->f0x18_32;
                        v55->f0x18_32 = v57 - 1;
                        if (v57 == 1) {
                            sub_140d0a190(v55, __noarg);
                        }
                        VCALL(a4, 4)(a4, local_240, local_210, local_2a0);
                        if (*(uint8_t *)local_240 != 1) {
                            v58 = as_f32((uint32_t)v30) - as_f32((uint32_t)sub_145389d90(1.0f));
                        } else {
                            sub_140d3f3e0(((struct s_140aa0d40_1 *)(local_2a0)), local_180, local_240);
                            v59 = sub_14534a100(*(uint64_u *)local_240);
                            v58 = (float)as_f64((uint64_t)v59);
                        }
                        v60 = (struct s_1445f1a40_50 *)sub_140d3da50(((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))), ((void *)("id")), 2, 0);
                        *(ptr_u *)local_280 = v60;
                        v60->f0x18_32 = v60->f0x18_32 + 1;
                        sub_140ea9340(((struct s_140ea9340_0 *)(local_180)), local_280);
                        sub_140ea93a0(((struct s_140a869e0_0 *)(local_240)), ((struct s_14059c4b0_33 *)(a2->f0x1d8_64)), ((struct s_14041fc70_0 *)(local_180)));
                        v61 = *(uint32_u *)local_180;
                        if ((v61 & 0x1e) >= 10) {
                            if ((v61 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_180)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_180)));
                            }
                        }
                        v62 = v60->f0x18_32;
                        v60->f0x18_32 = v62 - 1;
                        if (v62 == 1) {
                            sub_140d0a190(v60, __noarg);
                        }
                        sub_1445d62e0(((struct s_140b5ca60_32 *)(local_180)), *(uint64_u *)&g_14abcc310);
                        VCALL(a4, 4)(a4, local_280, local_240, local_2a0);
                        if (*(uint8_t *)local_280 != 1) {
                            v63 = NULL;
                        } else {
                            sub_1445f2800(((struct s_1445f2800_0 *)(local_2a0)), local_280, ((struct s_140b5ca60_32 *)(local_180)));
                            v64 = *(uint64_u *)local_180;
                            v63 = (void *)(v64 != 0 ? v64 : (uint64_t)&g_14678d1bb);
                        }
                        v65 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        *(uint32_u *)local_280 = 74;
                        v66 = (struct class_14663f400 *)v65->vt->vf14__purecall(v65, v1, 80, local_280);
                        v66->f0x8_32 = 1;
                        sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)v66)) + 16)));
                        v66->vt = ((struct class_14663f400_vtbl *)((void *)&g_14663f400));
                        *(uint128_u *)&v66->f0x30_64 = 0;
                        v66->f0x40_64 = 0;
                        v67 = ((struct class_14663f400 *)(*(ptr_u *)&local_140[48]));
                        if (v67 != NULL) {
                            sub_14503e5c0(((struct class_146568df0 *)(v67)));
                        }
                        *(ptr_u *)&local_140[48] = v66;
                        VCALL(v21, 1)(v21);
                        v68 = (void *)v66->f0x30_64;
                        if (v68 != NULL) {
                            VCALL(v68, 2)(v68);
                        }
                        v66->f0x30_64 = (uint64_t)v21;
                        v69 = ((struct class_14663f400 *)(*(ptr_u *)&local_140[48]));
                        v71 = v58 * 0.05f;
                        v70 = v53 * 0.05f;
                        v69->f0x38_f32 = v70;
                        v69->f0x3c_f32 = v71;
                        v69->f0x40_32 = v31;
                        v69->f0x44_f32 = v32;
                        if (v63 != NULL) {
                            sub_1445d1910(((struct s_140490ae0_38 *)(v1)), v63, ((struct class_146568df0 *)(v69)));
                            v69 = ((struct class_14663f400 *)(*(ptr_u *)&local_140[48]));
                            v31 = v69->f0x40_32;
                            v70 = v69->f0x38_f32;
                            v71 = v69->f0x3c_f32;
                            v32 = v69->f0x44_f32;
                        }
                        v72 = v_shuffle32x4(insert128(v31, as_u32(as_f32((uint32_t)v31) / v33), 0, 32), (uint128_t)as_u32(v69->f0x1c_f32 - v70), 0, 1, 2, 4);
                        v73 = zext256_32(as_u32(v69->f0x2c_f32 - v71));
                        v74 = zext256_32(as_u32(v32 / as_f32((uint32_t)v30)));
                        v75 = v_shuffle32x8(concat256_128((uint128_t)v69->f0x20_32, v72), concat256_128((uint128_t)v69->f0x24_64, v72), 0, 3, 8, 9, 4, 7, 12, 13);
                        v76 = v69->f0x10_32;
                        v77 = v_shuffle32x8(v_shuffle32x8(v75, v75, 0, 2, 11, 9, 4, 6, 15, 13), v_shuffle32x8(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15);
                        __unknown("unlifted vpermilps mem=read",   trunc128_256(v77),   extract128_256(v77, 128),   &v78,   &v79);
                        v80 = v69->f0x14_64;
                        *(v256_u *)&v69->f0x10_32 = v_fmul32x8(concat256_128(v78, v79), v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v_shuffle32x8(v77, v77, 3, 3, 11, 8, 7, 7, 15, 12), zext256_32(v76), 8, 1, 2, 3, 4, 5, 6, 7), zext256_128(v_shuffle32x4(v80, v80, 0, 0, 5, 7)), 0, 9, 10, 3, 4, 5, 6, 7), v_shuffle32x8(v73, v73, 0, 0, 0, 0, 0, 0, 0, 0), 0, 1, 2, 3, 4, 5, 6, 15));
                        v3->vt->vf2(v3, local_150);
                        v81 = v1->f0xe0_64 + 339;
                        *(uint8_t *)v81 = *(uint8_t *)v81 | 2;
                        sub_140eb5080(((struct class_14663d2d0 *)(a1->f0x18_64)));
                        sub_1445d6390(*(uint64_u *)local_180);
                        v82 = local_230;
                        if ((v82 & 0x1e) >= 10) {
                            if ((v82 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_230)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(&local_230)));
                            }
                        }
                        sub_140a86af0(local_238);
                        v83 = local_200;
                        if ((v83 & 0x1e) >= 10) {
                            if ((v83 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_200)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(&local_200)));
                            }
                        }
                        sub_140a86af0(local_208);
                        v84 = local_1d0;
                        if ((v84 & 0x1e) >= 10) {
                            if ((v84 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1d0)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(&local_1d0)));
                            }
                        }
                        sub_140a86af0(local_1d8);
                        v85 = local_1a0;
                        if ((v85 & 0x1e) >= 10) {
                            if ((v85 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_1a0)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(&local_1a0)));
                            }
                        }
                        sub_140a86af0(local_1a8);
                        v86 = *(uint32_u *)local_268;
                        if ((v86 & 0x1e) >= 10) {
                            if ((v86 >> 9) & 1) {
                                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_268)));
                            } else {
                                sub_145282af0(((struct s_14041fc70_0 *)(local_268)));
                            }
                        }
                        sub_140a86af0(local_270);
                    }
                L_b140:
                    goto L_b42;
                }
            }
        L_b39:
            sub_140ea99f0(((struct s_140d047b0_32 *)(a1->f0x18_64)), local_278);
            v87 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_278));
            v88 = v87->f0x18_32;
            v87->f0x18_32 = v88 - 1;
            if (v88 == 1) {
                sub_140d0a190(v87, __noarg);
            }
            v21 = NULL;
        L_b42:
            v89 = local_f8;
            if ((v89 & 0x1e) >= 10) {
                if ((v89 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_f8)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(&local_f8)));
                }
            }
            sub_140a86af0(local_100);
            if (v21 != NULL) {
                VCALL(v21, 2)(v21);
            }
        }
    } else {
        sub_140ea99f0(((struct s_140d047b0_32 *)(a1->f0x18_64)), local_278);
        v90 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_278));
        v91 = v90->f0x18_32;
        v90->f0x18_32 = v91 - 1;
        if (v91 == 1) {
            sub_140d0a190(v90, __noarg);
        }
    }
    v92 = local_c8;
    if ((v92 & 0x1e) >= 10) {
        if ((v92 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_c8)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_c8)));
        }
    }
    sub_140a86af0(local_d0);
    *(ptr_u *)local_150 = (void *)&g_14663f3e0;
    v93 = ((struct class_14663f400 *)(*(ptr_u *)&local_140[48]));
    if (v93 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v93)));
    }
    v94 = *(uint32_u *)local_2a0;
    if ((v94 & 0x1e) >= 10) {
        if ((v94 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_2a0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_2a0)));
        }
    }
    return;
}

void sub_1445f2800(struct s_1445f2800_0 *a1, void *a2, struct s_1445d6a30_0 *a3)
{
    uint32_t v1, v10, v14;
    uint64_t v2, v3, v4, v5, v6, v11;
    struct s_1445f2800_32 *v7, *v8;
    uint8_t v9;
    void *v12, *v13;
    struct class_14663bde0 *v15;
    uint8_t local_4c[4];
    uint8_t local_48[16];

    v1 = a1->f0x0_32 & 0x1f;
    if (v1 > 14) {
        *(uint8_t *)a2 = 1;
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = (uint64_t)"undefined";
        v3 = 0xffffffffffffffff;
        goto L_b24;
    case 1:
        v2 = a1->f0x10_8 != 0 ? (uint64_t)"true" : (uint64_t)"false";
        v3 = 0xffffffffffffffff;
        goto L_b24;
    case 2:
        *(uint32_u *)local_4c = a1->f0x10_32;
        sub_1421019b0(local_48, local_4c);
        v4 = (uint64_t)local_48;
        goto L_b15;
    case 3:
        *(uint32_u *)local_4c = a1->f0x10_32;
        sub_140b5c9d0(local_48, local_4c);
        v4 = (uint64_t)local_48;
        goto L_b15;
    case 4:
        v3 = sub_141a61390(((struct s_141a61390_0 *)(local_48)), a1->f0x10_64);
        v2 = (uint64_t)local_48;
        goto L_b24;
    case 5: case 7: case 13: case 14:
        v5 = (uint64_t)"function Function() {}";
        v6 = 0xffffffffffffffff;
        sub_1445d6a30(a3, ((void *)(v5)), v6);
        *(uint8_t *)a2 = 1;
        return;
    case 6: case 8: case 9:
        *(uint8_t *)a2 = 1;
        return;
    case 10:
        v7 = (struct s_1445f2800_32 *)a1->f0x10_64;
        if (v7 != NULL) {
            if (v7->f0x8_64 + 128 != (uint64_t)v7) {
                v3 = v7->f0x20_32;
                v2 = v7->f0x0_64;
                goto L_b24;
            }
        }
        break;
    case 11:
        v2 = *(uint64_u *)*(uint64_u *)(a1->f0x10_64 + 56);
        v3 = 0xffffffffffffffff;
        goto L_b24;
    case 12:
        v8 = (struct s_1445f2800_32 *)a1->f0x10_64;
        if (v8 != NULL) {
            *(uint32_u *)local_48 = 0;
            *(uint64_u *)&local_48[8] = 0;
            sub_1445e36e0(((struct s_1445e36e0_0 *)(a1)), local_4c, ((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v8->f0x28_64 + 152) + 16) + 536))), ((struct s_14041fc70_0 *)(local_48)), 2);
            if (__builtin_expect(!!(*(uint8_t *)local_4c != 1), 1)) {
                *(uint8_t *)a2 = 0;
                v9 = 0;
            } else {
                sub_1445f2800(((struct s_1445f2800_0 *)(local_48)), local_4c, a3);
                if (*(uint8_t *)local_4c != 0) {
                    v9 = 1;
                } else {
                    *(uint8_t *)a2 = 0;
                    v9 = 0;
                }
            }
            v10 = *(uint32_u *)local_48;
            if ((v10 & 0x1e) >= 10) {
                if ((v10 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_48)));
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(local_48)));
                }
            }
            if (v9 != 0) {
                *(uint8_t *)a2 = 1;
                return;
            }
            return;
        }
        break;
    default:
        __unreachable();
    }
    v2 = (uint64_t)"null";
    v3 = 0xffffffffffffffff;
L_b24:
    sub_1445d6a30(a3, ((void *)(v2)), v3);
    *(uint8_t *)a2 = 1;
    return;
L_b15:
    v11 = *(uint64_u *)v4 & 0xfffffffffffffffc;
    sub_1445d6a30(a3, ((void *)(v11 + 12)), *(uint64_u *)v11 & 0x7fffffffffffffff);
    v12 = (void *)(*(uint64_u *)v4 & 0xfffffffffffffffc);
    v13 = ((char *)(v12)) + 8;
    v14 = atomic_add32((uint64_t)v13, 0xffffffff);
    if (v14 != 1) {
        *(uint8_t *)a2 = 1;
        return;
    }
    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v15->vt->vf12__purecall(v15, v12);
    *(uint8_t *)a2 = 1;
    return;
}

struct class_14663f3e0 *class_14663f3e0::vf0(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_14663f3e0_vtbl *)((void *)&g_14663f3e0));
    v1 = (struct s_14503e5c0_0 *)this->f0x40_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

struct s_1445f2a40_16 *class_14663f3e0::vf1()
{
    struct class_14663bde0 *v1;
    struct s_1445f2a40_16 *v2;
    v256_t v3;
    struct s_14503e5b0_0 *v4;
    uint64_t v5;

    v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v2 = (struct s_1445f2a40_16 *)v1->vt->vf10__purecall(v1, 72, 0);
    if (v2 == NULL) {
        return v2;
    }
    v2->f0x8_32 = 1;
    v2->f0x0_64 = (uint64_t)&g_1461ae0e0;
    v3 = *(v256_u *)(((char *)((void *)this)) + 25);
    *(v256_u *)(((char *)((void *)v2)) + 16) = *(v256_u *)(((char *)((void *)this)) + 16);
    *(v256_u *)(((char *)((void *)v2)) + 25) = v3;
    v2->f0x0_64 = (uint64_t)&g_14663f3e0;
    v4 = (struct s_14503e5b0_0 *)this->f0x40_64;
    if (v4 == NULL) {
        v5 = 0;
    } else {
        sub_14503e5b0(v4);
        v5 = this->f0x40_64;
    }
    v2->f0x40_64 = v5;
    return v2;
}
