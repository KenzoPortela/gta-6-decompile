#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d05aa0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/weapons/weapons_1403099a0.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a324b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19f10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d19f60.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"

void sub_144d05aa0(uint64_t a1, struct s_144d05aa0_1 *a2, struct s_141126550_0 *a3, struct s_1412c7770_0 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v6, v12, v27, v28, v29, v30, v31, v34, v36, v47, v48, v49, v50, v51, v55, v59, v63, v65,
        v67;
    uint64_t v2, v4, v18, v19, v20, v23, v40, v42, v44;
    struct s_144d05aa0_33 *v3, *v8, *v11;
    struct s_144d05aa0_34 *v5;
    struct s_144d05aa0_35 *v7, *v9;
    struct s_144d05aa0_51 *v10;
    struct s_144d05aa0_36 *v13;
    struct s_144d05aa0_44 *v14;
    struct s_144d05aa0_45 *v15;
    void *v16, *v17, *v32, *v33, *v53, *v54, *v57, *v58;
    struct s_144d05aa0_46 *v21;
    struct s_144d05aa0_47 *v22;
    struct s_144d05aa0_48 *v24;
    struct s_144d05aa0_49 *v25;
    struct s_144d05aa0_50 *v26;
    struct class_14663bde0 *v35;
    struct class_14663bde0 *v37;
    struct s_144d05aa0_37 *v38;
    struct s_144d05aa0_38 *v39, *v41;
    struct s_144d05aa0_39 *v43;
    struct s_144d05aa0_40 *v45;
    struct s_144d05aa0_41 *v46;
    uint8_t v52;
    struct class_14663bde0 *v56;
    struct class_14663bde0 *v60;
    struct s_1412c7770_0 *v61;
    struct s_144d05aa0_52 *v62;
    struct s_144d05aa0_53 *v64;
    struct s_144d05aa0_54 *v66;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a5;
    v2 = a2->f0x10_64 + 536;
    v3 = *(ptr_u *)v2;
    local_88 = (uint64_t)v3 + 72;
    v3->f0x60_32 = v3->f0x60_32 + 1;
    sub_141126550(a3, local_78, &local_88);
    if (v1 == 0) {
        v4 = __clobbered_rdx;
    } else if (*(uint8_t *)local_78 == 0) {
        v4 = __clobbered_rdx;
    } else {
        v5 = (struct s_144d05aa0_34 *)a6;
        v6 = v5->f0x0_32 & 0x1f;
        if (v6 == 0) {
            v4 = __clobbered_rdx;
        } else {
            if (v6 == 10) {
                v7 = (struct s_144d05aa0_35 *)v5->f0x10_64;
                v4 = v7->f0x8_64 + 128;
                if (v4 == (uint64_t)v7) goto L_b61;
            } else if (v6 == 12 && v5->f0x10_64 == 0) {
                v4 = __clobbered_rdx;
                goto L_b61;
            }
            *(uint64_u *)local_78 = 0;
            v8 = *(ptr_u *)v2;
            local_60 = (uint64_t)v8 + 72;
            v8->f0x60_32 = v8->f0x60_32 + 1;
            if (v6 == 12) {
                if ((uint8_t)sub_145b19b70(a2, v5, "RegExp", a2->f0x1c8_64) != 0) {
                    v9 = (struct s_144d05aa0_35 *)v5->f0x10_64;
                    if (v9 == NULL) goto L_b11;
                    v9->f0x8_32 = (v9->f0x8_32 + 1) & 0x8fffffff;
                    sub_1445dbb40(local_78);
                    *(ptr_u *)local_78 = v9;
                    goto L_b11;
                }
            }
            sub_141126550(v5, local_80, &local_60);
            if (*(uint8_t *)local_80 != 1) {
                v10 = (struct s_144d05aa0_51 *)__clobbered_rdx;
            } else {
                v9 = NULL;
            L_b11:
                v11 = *(ptr_u *)v2;
                *(ptr_u *)local_80 = (void *)v11 + 72;
                v11->f0x60_32 = v11->f0x60_32 + 1;
                if (v1 != 1) {
                    v12 = v5->f0x20_32 & 0x1f;
                    if (v12 != 0) {
                        if (v12 == 10) {
                            v13 = (struct s_144d05aa0_36 *)v5->f0x30_64;
                            if (v13->f0x8_64 + 128 == (uint64_t)v13) goto L_b19;
                        } else if (v12 == 12 && v5->f0x30_64 == 0) goto L_b19;
                        sub_141126550((void *)v5 + 32, local_90, local_80);
                        if (*(uint8_t *)local_90 != 1) {
                            v10 = (struct s_144d05aa0_51 *)__clobbered_rdx;
                            goto L_b56;
                        }
                    }
                }
            L_b19:
                if (v9 == NULL) {
                    v14 = (struct s_144d05aa0_44 *)local_88;
                    v15 = (struct s_144d05aa0_45 *)local_60;
                    v16 = (void *)v14->f0x0_64;
                    v17 = (void *)strstr(v16, v15->f0x0_64);
                    if (v17 == NULL) {
                        sub_1412c7770(a4, &local_88);
                        v10 = (struct s_144d05aa0_51 *)__clobbered_rdx;
                    } else {
                        v18 = (uint64_t)v17 - (uint64_t)v16;
                        v19 = (uint32_t)sub_140d42760(v15) + v18;
                        sub_141725730(local_90, v14->f0x0_64, v18);
                        sub_141725730(&local_68, v19 + v14->f0x0_64, v14->f0x20_32 - v19);
                        v20 = *(uint64_u *)local_90 & 0xfffffffffffffffc;
                        v21 = (struct s_144d05aa0_46 *)sub_140ea9560(*(uint64_u *)v2, v20 + 12, *(uint64_u *)v20 & 0x7fffffffffffffff);
                        v21->f0x18_32 = v21->f0x18_32 + 1;
                        v22 = *(ptr_u *)local_80;
                        sub_141a324b0(v21, local_58, v22->f0x0_64, v22->f0x20_32);
                        v23 = local_68 & 0xfffffffffffffffc;
                        v24 = (struct s_144d05aa0_48 *)sub_140ea9560(*(uint64_u *)v2, v23 + 12, *(uint64_u *)v23 & 0x7fffffffffffffff);
                        v24->f0x18_32 = v24->f0x18_32 + 1;
                        v25 = *(ptr_u *)local_58;
                        sub_141a324b0(v25, local_70, v24->f0x0_64, v24->f0x20_32);
                        v26 = *(ptr_u *)local_70;
                        v26->f0x18_32 = v26->f0x18_32 + 1;
                        v27 = v14->f0x18_32;
                        v14->f0x18_32 = v27 - 1;
                        if (v27 == 1) {
                            sub_140d0a190(v14, __noarg);
                        }
                        local_88 = (uint64_t)v26;
                        v28 = v26->f0x18_32;
                        v26->f0x18_32 = v28 - 1;
                        if (v28 == 1) {
                            sub_140d0a190(v26, __noarg);
                        }
                        v29 = v24->f0x18_32;
                        v24->f0x18_32 = v29 - 1;
                        if (v29 == 1) {
                            sub_140d0a190(v24, __noarg);
                        }
                        v30 = v25->f0x18_32;
                        v25->f0x18_32 = v30 - 1;
                        if (v30 == 1) {
                            sub_140d0a190(v25, __noarg);
                        }
                        v31 = v21->f0x18_32;
                        v21->f0x18_32 = v31 - 1;
                        if (v31 == 1) {
                            sub_140d0a190(v21, __noarg);
                        }
                        sub_1412c7770(a4, &local_88);
                        v32 = (void *)(local_68 & 0xfffffffffffffffc);
                        v33 = v32 + 8;
                        v34 = atomic_add32((uint64_t)v33, 0xffffffff);
                        if (v34 == 1) {
                            v35 = *(ptr_u *)&g_14abcc310;
                            v35->vt->vf12__purecall(v35, v32);
                        }
                        v10 = (struct s_144d05aa0_51 *)(*(uint64_u *)local_90 & 0xfffffffffffffffc);
                        v36 = atomic_add32((uint64_t)&v10->f0x8_32, 0xffffffff);
                        if (v36 == 1) {
                            v37 = *(ptr_u *)&g_14abcc310;
                            v37->vt->vf12__purecall(v37, v10);
                            v10 = (struct s_144d05aa0_51 *)__clobbered_rdx;
                        }
                    }
                } else {
                    v38 = *(ptr_u *)local_80;
                    v39 = (struct s_144d05aa0_38 *)local_88;
                    *(ptr_u *)&local_58[16] = v9;
                    *(ptr_u *)&local_58[8] = a4;
                    for (;;) {
                        *(uint64_u *)local_90 = 0;
                        sub_144d19f60(local_90);
                        v40 = *(uint64_u *)local_90;
                        sub_140d05770(local_90);
                        if (v40 == 0) {
                            v41 = v39;
                            break;
                        }
                        sub_141725730(local_90, v39->f0x0_64, 0xffffffffffffffff);
                        sub_141725730(&local_68, v39->f0x0_64 - 1, v39->f0x20_32 + 1);
                        v42 = *(uint64_u *)local_90 & 0xfffffffffffffffc;
                        v43 = (struct s_144d05aa0_39 *)sub_140ea9560(*(uint64_u *)v2, v42 + 12, *(uint64_u *)v42 & 0x7fffffffffffffff);
                        v43->f0x18_32 = v43->f0x18_32 + 1;
                        sub_141a324b0(v43, local_58, v38->f0x0_64, v38->f0x20_32);
                        v44 = local_68 & 0xfffffffffffffffc;
                        v45 = (struct s_144d05aa0_40 *)sub_140ea9560(*(uint64_u *)v2, v44 + 12, *(uint64_u *)v44 & 0x7fffffffffffffff);
                        v45->f0x18_32 = v45->f0x18_32 + 1;
                        v46 = *(ptr_u *)local_58;
                        sub_141a324b0(v46, local_70, v45->f0x0_64, v45->f0x20_32);
                        v41 = *(ptr_u *)local_70;
                        v41->f0x18_32 = v41->f0x18_32 + 1;
                        v47 = v39->f0x18_32;
                        v39->f0x18_32 = v47 - 1;
                        if (v47 == 1) {
                            sub_140d0a190(v39, __noarg);
                        }
                        v48 = v41->f0x18_32;
                        v41->f0x18_32 = v48 - 1;
                        if (v48 == 1) {
                            sub_140d0a190(v41, __noarg);
                        }
                        v49 = v45->f0x18_32;
                        v45->f0x18_32 = v49 - 1;
                        if (v49 == 1) {
                            sub_140d0a190(v45, __noarg);
                        }
                        v50 = v46->f0x18_32;
                        v46->f0x18_32 = v50 - 1;
                        if (v50 == 1) {
                            sub_140d0a190(v46, __noarg);
                        }
                        v51 = v43->f0x18_32;
                        v43->f0x18_32 = v51 - 1;
                        if (v51 == 1) {
                            sub_140d0a190(v43, __noarg);
                        }
                        sub_140d3d9e0();
                        sub_144d19f10(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_58[16] + 40) + 152));
                        sub_1403db270(local_70);
                        v52 = *(uint8_t *)local_70;
                        v53 = (void *)(local_68 & 0xfffffffffffffffc);
                        v54 = v53 + 8;
                        v55 = atomic_add32((uint64_t)v54, 0xffffffff);
                        if (v55 == 1) {
                            v56 = *(ptr_u *)&g_14abcc310;
                            v56->vt->vf12__purecall(v56, v53);
                        }
                        v57 = (void *)(*(uint64_u *)local_90 & 0xfffffffffffffffc);
                        v58 = v57 + 8;
                        v59 = atomic_add32((uint64_t)v58, 0xffffffff);
                        if (v59 == 1) {
                            v60 = *(ptr_u *)&g_14abcc310;
                            v60->vt->vf12__purecall(v60, v57);
                        }
                        if (v52 == 0) break;
                        v39 = v41;
                    }
                    v61 = *(ptr_u *)&local_58[8];
                    local_88 = (uint64_t)v41;
                    sub_1412c7770(v61, &local_88);
                    v10 = (struct s_144d05aa0_51 *)__clobbered_rdx;
                }
            L_b56:
                v62 = *(ptr_u *)local_80;
                v63 = v62->f0x18_32;
                v62->f0x18_32 = v63 - 1;
                if (v63 == 1) {
                    sub_140d0a190(v62, v10);
                    v10 = (struct s_144d05aa0_51 *)__clobbered_rdx;
                }
            }
            v64 = (struct s_144d05aa0_53 *)local_60;
            v65 = v64->f0x18_32;
            v64->f0x18_32 = v65 - 1;
            if (v65 != 1) {
                sub_1445dbb40(local_78);
                v4 = __clobbered_rdx;
            } else {
                sub_140d0a190(v64, v10);
                sub_1445dbb40(local_78);
                v4 = __clobbered_rdx;
            }
        }
    }
L_b61:
    v66 = (struct s_144d05aa0_54 *)local_88;
    v67 = v66->f0x18_32;
    v66->f0x18_32 = v67 - 1;
    if (v67 == 1) {
        sub_140d0a190(v66, v4);
    }
    return;
}
