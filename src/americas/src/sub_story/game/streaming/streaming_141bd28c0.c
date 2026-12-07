#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd28c0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_1421020b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/localName.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_141bd28c0(uint32_t a1, int32_t a2, void *a3, struct s_141bd28c0_3 *a4, uint64_t a5)
{
    uint32_t v1, v7, v11, v12, v18, v28, v39, v44, v45, v46, v49;
    struct s_141bd28c0_32 *v2;
    void *v3, *v4, *v15, *v22, *v24, *v33, *v35;
    uint64_t v5, v13, v25, v36, v43;
    struct s_140dc9370_1 *v6, *v8, *v9;
    uint8_t v10;
    struct s_140a86ad0_1 *v14;
    struct s_140d3da50_0 *v16;
    struct s_141bd28c0_39 *v17;
    struct s_141bd28c0_33 *v19, *v31;
    struct s_141bd28c0_34 *v20, *v23, *v32, *v34;
    struct s_141bd28c0_35 *v21, *v42, *v47;
    struct s_141bd28c0_41 *v26;
    struct s_141bd28c0_40 *v27;
    struct class_14663bde0 *v29;
    struct class_14663bde0 *v30;
    struct s_141bd28c0_37 *v37;
    struct s_141bd28c0_36 *v38;
    struct class_14663bde0 *v40;
    struct class_14663bde0 *v41;
    struct s_141bd28c0_42 *v48;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[16];
    uint32_t local_64;
    uint32_t local_60;

    v1 = ((int32_t)(a1 << 21) >> 27) - 1;
    if (v1 > 13) {
        *(uint8_t *)a3 = 0;
        return;
    }
    v2 = (struct s_141bd28c0_32 *)a5;
    switch ((uint64_t)v1) {
    case 0:
        v3 = (void *)(((uint64_t)(uint32_t)a2 << 5) + v2->f0xb0_64);
        sub_140ea9430(a4, v3);
        *(uint8_t *)a3 = 1;
        return;
    case 1:
        v4 = (void *)v2 + (uint32_t)a2;
        sub_140ea9430(a4, v4);
        *(uint8_t *)a3 = 1;
        return;
    case 2:
        v5 = *(uint64_u *)((void *)v2 + (uint32_t)a2);
        if (v5 != 0) {
            v6 = (struct s_140dc9370_1 *)(v5 & 0xfffffffffffffffc);
            if (((uint8_t)v5 & 2) != 0) {
                sub_144d1a2c0(a4, v6);
                *(uint8_t *)a3 = 1;
                return;
            }
            sub_140dc9370(a4, v6);
            *(uint8_t *)a3 = 1;
            return;
        }
        v7 = a4->f0x0_32;
        if ((v7 & 0x1e) < 10) goto L_b52;
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
        goto L_b52;
    case 3:
        if (v2 == NULL) {
            *(uint8_t *)a3 = 1;
            return;
        }
        v8 = *(ptr_u *)((void *)v2 + (uint32_t)a2);
        if (v8 == NULL) {
            v9 = NULL;
            sub_140dc9370(a4, v9);
            *(uint8_t *)a3 = 1;
            return;
        }
        sub_140dc9370(a4, v8);
        *(uint8_t *)a3 = 1;
        return;
    case 4:
        v10 = *(uint8_t *)((void *)v2 + (uint32_t)a2);
        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) + 1;
        a4->f0x10_8 = v10;
        *(uint8_t *)a3 = 1;
        return;
    case 5:
        v11 = (a4->f0x0_32 & 0xffffffe0) | 2;
        v12 = *(uint32_u *)((void *)v2 + (uint32_t)a2);
        break;
    case 6:
        v11 = (a4->f0x0_32 & 0xffffffe0) | 3;
        v12 = *(uint32_u *)((void *)v2 + (uint32_t)a2);
        break;
    case 7:
        v13 = *(uint64_u *)((void *)v2 + (uint32_t)a2);
        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 4;
        a4->f0x10_64 = v13;
        *(uint8_t *)a3 = 1;
        return;
    case 8:
        v14 = *(ptr_u *)((void *)v2 + (uint32_t)a2);
        if (v14 == NULL) goto L_b52;
        sub_140a86ad0(a4, v14);
        *(uint8_t *)a3 = 1;
        return;
    case 9:
        v15 = *(ptr_u *)((void *)v2 + (uint32_t)a2);
        v16 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 152) + 16) + 536);
        v17 = (struct s_141bd28c0_39 *)sub_140d3da50(v16, v15, strlen(v15), 0);
        v17->f0x18_32 = v17->f0x18_32 + 1;
        sub_140a86ad0(a4, v17);
        v18 = v17->f0x18_32;
        v17->f0x18_32 = v18 - 1;
        if (v18 != 1) {
            *(uint8_t *)a3 = 1;
            return;
        }
        sub_140d0a190(v17, v17);
        *(uint8_t *)a3 = 1;
        return;
    case 10:
        v19 = (struct s_141bd28c0_33 *)v2->f0x28_64;
        v20 = (struct s_141bd28c0_34 *)v19->f0xb0_64;
        if (v20 == NULL) {
            v21 = (struct s_141bd28c0_35 *)v19->f0x98_64;
            local_90 = (uint64_t)a4;
            v22 = (void *)v21->f0x48_64;
            v23 = (struct s_141bd28c0_34 *)VCALL(v22, 10)(v22, 32, 0);
            if (v23 != NULL) {
                sub_140bd6df0(v23, v19);
            }
            v20 = (struct s_141bd28c0_34 *)v19->f0xb0_64;
            if (v20 == v23) {
                a4 = (struct s_141bd28c0_3 *)local_90;
            } else {
                a4 = (struct s_141bd28c0_3 *)local_90;
                if (v20 != NULL) {
                    if (v19->f0xb8_8 == 1) {
                        v19->f0xb8_8 = 0;
                        local_98 = (uint64_t)v20;
                        v24 = (void *)v20->f0x8_64;
                        v25 = v20->f0x10_64;
                        if (v25 == 0) {
                            v26 = (struct s_141bd28c0_41 *)local_98;
                        } else {
                            v27 = v24 + (v25 << 5) - 32;
                            do {
                                v28 = v27->f0x0_32;
                                if ((v28 & 0x1e) <= 9) goto continue_b41;
                                if ((v28 >> 9) & 1) {
                                    sub_141a1bbd0(v27);
                                } else {
                                    sub_145282af0(v27);
                                }
                            continue_b41:
                                v27 = (void *)v27 - 32;
                                v25 = v25 - 1;
                            } while (v25 != 0);
                            v26 = (struct s_141bd28c0_41 *)local_98;
                            v24 = (void *)v26->f0x8_64;
                        }
                        v29 = *(ptr_u *)&g_14abcc310;
                        v29->vt->vf12__purecall(v29, v24);
                        v30 = *(ptr_u *)&g_14abcc310;
                        v30->vt->vf12__purecall(v30, v26);
                        a4 = (struct s_141bd28c0_3 *)local_90;
                    }
                }
                v19->f0xb0_64 = (uint64_t)v23;
                v20 = v23;
            }
            v19->f0xb8_8 = v23 != NULL;
        }
        sub_1421020b0(v20->f0x8_64, a4, (int64_t)a2, v2, 0);
        *(uint8_t *)a3 = 1;
        return;
    case 11: case 13:
        v31 = (struct s_141bd28c0_33 *)v2->f0x28_64;
        local_90 = (uint64_t)a4;
        v32 = (struct s_141bd28c0_34 *)v31->f0xb0_64;
        if (v32 == NULL) {
            v33 = *(ptr_u *)(v31->f0x98_64 + 72);
            v34 = (struct s_141bd28c0_34 *)VCALL(v33, 10)(v33, 32, 0);
            if (v34 != NULL) {
                sub_140bd6df0(v34, v31);
            }
            v32 = (struct s_141bd28c0_34 *)v31->f0xb0_64;
            if (v32 != v34) {
                if (v32 != NULL) {
                    if (v31->f0xb8_8 == 1) {
                        v31->f0xb8_8 = 0;
                        local_98 = (uint64_t)v32;
                        v35 = (void *)v32->f0x8_64;
                        v36 = v32->f0x10_64;
                        if (v36 == 0) {
                            v37 = (struct s_141bd28c0_37 *)local_98;
                        } else {
                            v38 = v35 + (v36 << 5) - 32;
                            do {
                                v39 = v38->f0x0_32;
                                if ((v39 & 0x1e) <= 9) goto continue_b11;
                                if ((v39 >> 9) & 1) {
                                    sub_141a1bbd0(v38);
                                } else {
                                    sub_145282af0(v38);
                                }
                            continue_b11:
                                v38 = (void *)v38 - 32;
                                v36 = v36 - 1;
                            } while (v36 != 0);
                            v37 = (struct s_141bd28c0_37 *)local_98;
                            v35 = (void *)v37->f0x8_64;
                        }
                        v40 = *(ptr_u *)&g_14abcc310;
                        v40->vt->vf12__purecall(v40, v35);
                        v41 = *(ptr_u *)&g_14abcc310;
                        v41->vt->vf12__purecall(v41, v37);
                    }
                }
                v31->f0xb0_64 = (uint64_t)v34;
                v32 = v34;
            }
            v31->f0xb8_8 = v34 != NULL;
        }
        sub_140d3d280(v32->f0x0_64, v32->f0x8_64, local_88, (uint32_t)a2);
        v42 = *(ptr_u *)(v2->f0x28_64 + 152);
        sub_1405960e0(&local_60, v2);
        v43 = local_90;
        local_64 = 0;
        sub_1411feaf0(v42, local_88, &local_60, v43, &local_64, 0, 0, 1);
        v44 = local_60;
        if ((v44 & 0x1e) >= 10) {
            if ((v44 >> 9) & 1) {
                sub_141a1bbd0(&local_60);
            } else {
                sub_145282af0(&local_60);
            }
        }
        if (v42->f0xb8_8 != 1) {
            v45 = *(uint32_u *)local_88;
            if ((v45 & 0x1e) < 10) {
                *(uint8_t *)a3 = 1;
                return;
            }
            if ((v45 >> 9) & 1) {
                sub_141a1bbd0(local_88);
                *(uint8_t *)a3 = 1;
                return;
            }
            sub_145282af0(local_88);
            *(uint8_t *)a3 = 1;
            return;
        }
        v46 = *(uint32_u *)local_88;
        *(uint8_t *)a3 = 0;
        if ((v46 & 0x1e) < 10) {
            return;
        }
        if ((v46 >> 9) & 1) {
            sub_141a1bbd0(local_88);
            return;
        }
        sub_145282af0(local_88);
        return;
    case 12:
        v47 = *(ptr_u *)(v2->f0x28_64 + 152);
        sub_1417f52e0(local_88, 1077, *(uint64_u *)(v47->f0x10_64 + 536));
        sub_145b86540(v47, local_88);
        v48 = *(ptr_u *)&local_88[8];
        v49 = v48->f0x18_32;
        v48->f0x18_32 = v49 - 1;
        if (v49 != 1) {
            *(uint8_t *)a3 = 0;
            return;
        }
        sub_140d0a190(v48, __noarg);
        *(uint8_t *)a3 = 0;
        return;
    default:
        __unreachable();
    }
    a4->f0x0_32 = v11;
    a4->f0x10_32 = v12;
    *(uint8_t *)a3 = 1;
    return;
L_b52:
    a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 0xc;
    a4->f0x10_64 = 0;
    *(uint8_t *)a3 = 1;
    return;
}
