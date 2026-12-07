#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dd790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/peds/peds_140307190.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/peds/peds_14082afb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411fe910.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_1445dd790(struct s_1445dd790_0 *a1, struct s_1445dd790_1 *a2, struct s_140a869e0_2 *a3, uint32_t a4)
{
    struct s_1445dd790_33 *v1;
    struct s_1445dd790_32 *v2;
    uint32_t v3, v8, v10, v17, v18, v23, v24, v26, v27, v29, v30, v31, v35, v36, v37;
    uint64_t v4, v6, v11, v14, v16, v21, v32, v34;
    struct s_1445dd790_41 *v5;
    struct s_1445dd790_43 *v7;
    void *v9, *v20;
    bool v12;
    struct s_1445dd790_36 *v13;
    struct s_1445dd790_34 *v15;
    struct s_1445dd790_39 *v19;
    struct s_1445dd790_40 *v22;
    struct s_1445dd790_38 *v25;
    struct s_1445dd790_35 *v28;
    struct class_14663bde0 *v33;
    uint8_t local_1f8;
    uint8_t local_1e8[24];
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint64_t local_190;
    uint32_t local_188;
    uint8_t local_180[264];
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint8_t local_50[40];

    sub_14082b120(&local_190, a2->f0x28_64, a4);
    sub_140a869e0(local_60, a2, a3);
    sub_1411fe910(&local_190, a2->f0x28_64, local_60);
    v1 = *(ptr_u *)local_190;
    *(ptr_u *)&local_50[32] = v1;
    v2 = (struct s_1445dd790_32 *)a2->f0x28_64;
    v3 = v1->f0x0_32 & 0x1f;
    if (v3 != 12) {
        if (v3 != 10) {
            if (v3 != 0) goto L_b2;
            v4 = 1010;
            goto L_b59;
        }
        v5 = (struct s_1445dd790_41 *)v1->f0x10_64;
        v6 = v5->f0x8_64 + 128;
    } else {
        v6 = v1->f0x10_64;
        v5 = NULL;
    }
    if (v6 == (uint64_t)v5) {
        v4 = 1009;
    L_b59:
        sub_1417f52e0(local_1c8, v4, *(uint64_u *)(v2->f0x10_64 + 536));
        sub_1445df7b0(v2, local_1c8);
        v7 = *(ptr_u *)&local_1c8[8];
        v8 = v7->f0x18_32;
        v7->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(v7, __noarg);
        }
    }
L_b2:
    if (a1->f0xb8_8 == 0) {
        v9 = *(ptr_u *)&local_50[32];
        v10 = *(uint32_u *)v9 & 0x1f;
        if (v10 != 14) {
            if (v10 != 7) {
                *(uint64_u *)&local_1b8[8] = 0;
                *(uint128_t *)local_1c8 = 0;
                *(uint32_u *)local_1b8 = 0;
                sub_1405961f0(local_1c8, a1, v9, local_60, 0);
                if ((*(uint8_t *)local_1b8 & 0x1f) != 0) {
                    v11 = *(uint64_u *)local_1c8;
                    v12 = v11 < 2;
                    if (v11 != 2) {
                        if ((v12 & (uint8_t)v11) == 0) {
                            *(uint32_u *)local_1e8 = 0;
                            *(uint64_u *)&local_1e8[8] = 0;
                            if (((uint8_t)v11 & 1) == 0 && (*(uint32_u *)v11 & 0x740) == 768) {
                                v13 = *(ptr_u *)&local_50[32];
                                if (*(uint32_u *)(sub_1453f0c50(a1, v13->f0x0_32, v13->f0x10_64) + 144) == 23) {
                                    v14 = (uint64_t)&local_1f8;
                                    v15 = (struct s_1445dd790_34 *)a1->f0x10_64;
                                    v16 = 1034;
                                    goto L_b27;
                                }
                            }
                            sub_140596160(local_1c8, &local_1f8, a1, local_1e8, 0);
                            if (local_1f8 == 1) {
                                v17 = *(uint32_u *)local_1e8 & 0x1f;
                                v18 = v17 - 7;
                                if (v18 > 7) {
                                    if (v17 == 0) {
                                        v14 = (uint64_t)&local_1f8;
                                        v15 = (struct s_1445dd790_34 *)a1->f0x10_64;
                                        v16 = 1009;
                                        goto L_b27;
                                    }
                                } else {
                                    switch ((uint64_t)v18) {
                                    case 0: case 7:
                                        v14 = (uint64_t)&local_1f8;
                                        v15 = (struct s_1445dd790_34 *)a1->f0x10_64;
                                        v16 = 1064;
                                        goto L_b27;
                                    case 1: case 2: case 4: case 6:
                                        break;
                                    case 3:
                                        v19 = *(ptr_u *)&local_1e8[16];
                                        if (v19->f0x8_64 + 128 == (uint64_t)v19) {
                                            v14 = (uint64_t)&local_1f8;
                                            v15 = (struct s_1445dd790_34 *)a1->f0x10_64;
                                            v16 = 1009;
                                            goto L_b27;
                                        }
                                        break;
                                    case 5:
                                        v20 = *(ptr_u *)&local_1e8[16];
                                        if (v20 == NULL) {
                                            v14 = (uint64_t)&local_1f8;
                                            v15 = (struct s_1445dd790_34 *)a1->f0x10_64;
                                            v16 = 1009;
                                            goto L_b27;
                                        }
                                        if (local_188 < 9) {
                                            v21 = (uint64_t)local_180;
                                        } else {
                                            v21 = *(uint64_u *)&local_180[256];
                                        }
                                        VCALL(v20, 12)(v20, *(uint64_u *)&local_50[32], &local_188, v21, 0, 0);
                                        goto L_b32;
                                    default:
                                        __unreachable();
                                    }
                                }
                                sub_1417f52e0(&local_1f8, 1065, *(uint64_u *)(a1->f0x10_64 + 536));
                                sub_145b86540(a1, &local_1f8);
                                v14 = (uint64_t)&local_1f8;
                                goto L_b28;
                            L_b27:
                                sub_1417f52e0(v14, v16, v15->f0x218_64);
                                sub_1445df7b0(a1, v14);
                            L_b28:
                                v22 = *(ptr_u *)(v14 + 8);
                                v23 = v22->f0x18_32;
                                v22->f0x18_32 = v23 - 1;
                                if (v23 == 1) {
                                    sub_140d0a190(v22, __noarg);
                                }
                            }
                        L_b32:
                            v24 = *(uint32_u *)local_1e8;
                            if ((v24 & 0x1e) < 10) goto L_b36;
                            if ((v24 >> 9) & 1) {
                                sub_141a1bbd0(local_1e8);
                                goto L_b36;
                            }
                            sub_145282af0(local_1e8);
                            goto L_b36;
                        }
                    }
                }
                sub_1417f52e0(local_1e8, 1069, *(uint64_u *)(a1->f0x10_64 + 536));
                sub_145b86540(a1, local_1e8);
                v25 = *(ptr_u *)&local_1e8[8];
                v26 = v25->f0x18_32;
                v25->f0x18_32 = v26 - 1;
                if (v26 == 1) {
                    sub_140d0a190(v25, __noarg);
                }
            L_b36:
                v27 = *(uint32_u *)local_1b8;
                if ((v27 & 0x1e) < 10) goto L_b40;
                if ((v27 >> 9) & 1) {
                    sub_141a1bbd0(local_1b8);
                    goto L_b40;
                }
                sub_145282af0(local_1b8);
                goto L_b40;
            }
        }
        sub_1417f52e0(local_1c8, 1064, *(uint64_u *)(a1->f0x10_64 + 536));
        sub_1445df7b0(a1, local_1c8);
        v28 = *(ptr_u *)&local_1c8[8];
        v29 = v28->f0x18_32;
        v28->f0x18_32 = v29 - 1;
        if (v29 == 1) {
            sub_140d0a190(v28, __noarg);
        }
    }
L_b40:
    v30 = *(uint32_u *)local_50;
    if ((v30 & 0x1e) >= 10) {
        if ((v30 >> 9) & 1) {
            sub_141a1bbd0(local_50);
        } else {
            sub_145282af0(local_50);
        }
    }
    sub_140a86af0(local_58);
    v31 = local_188;
    v32 = *(uint64_u *)&local_180[256];
    if (v31 == 0) {
        v33 = *(ptr_u *)&g_14abcc310;
        v33->vt->vf12__purecall(v33, v32);
        return;
    }
    v34 = v31 < 9 ? (uint64_t)local_180 : v32;
    v35 = 0;
    do {
        v36 = *(uint32_u *)v34;
        if ((v36 & 0x1e) <= 9) goto continue_b51;
        if ((v36 >> 9) & 1) {
            sub_141a1bbd0(v34);
        } else {
            sub_145282af0(v34);
        }
    continue_b51:
        *(uint8_t *)v34 = *(uint8_t *)v34 & 0xe0;
        v37 = v35 + 1;
        v34 = v34 + 32;
        v35 = v37;
    } while (v35 < local_188);
    v32 = *(uint64_u *)&local_180[256];
    v33 = *(ptr_u *)&g_14abcc310;
    v33->vt->vf12__purecall(v33, v32);
    return;
}
