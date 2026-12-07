#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d64420.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_145490100.h"

uint64_t sub_140d64420(uint64_t a1, struct s_140d64420_1 *a2, struct s_1411feaf0_1 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v3, v11, v13, v30, v35, v38, v39;
    uint128_t v2;
    void *v4, *v7, *v16, *v21, *v27, *v28, *v36;
    uint64_t v5, v6, v8, v14, v15, v17, v20, v23, v24, v25, v33, v40;
    uint8_t v9;
    struct s_140d64420_36 *v10;
    struct s_140d64420_32 *v12;
    struct s_1411feaf0_0 *v18;
    struct s_1411feaf0_1 *v19;
    struct class_14663bde0 *v22, *v34, *v37;
    struct s_140d64420_33 *v26;
    struct s_140d64420_34 *v29;
    struct s_1411feaf0_0 *v31;
    struct s_1411feaf0_1 *v32;
    uint8_t local_bd;
    uint8_t local_bc[20];
    uint8_t local_a8[32];
    uint8_t local_88[40];
    uint8_t local_60[24];

    v1 = a5;
    *(uint64_u *)&local_88[32] = a4;
    sub_140d3d9e0();
    v2 = *(uint128_u *)&g_149e31270;
    v3 = *(uint32_u *)&g_149e31260;
    v4 = *(ptr_u *)&g_149e31268;
    *(uint32_u *)local_a8 = v3;
    *(ptr_u *)&local_a8[8] = v4;
    *(uint128_u *)&local_a8[16] = v2;
    if ((v3 & 0x1e) > 9) {
        if ((v3 >> 9) & 1) {
            sub_140d069b0(v4);
        } else {
            sub_145490100(&g_149e31260);
        }
    }
    v5 = a6;
    if (v1 == 1) {
        v6 = (uint64_t)local_60;
    } else {
        if (v1 != 0) {
            *(uint32_u *)local_60 = 0;
            *(uint64_u *)&local_60[8] = 0;
            v7 = (void *)a2->f0x248_64;
            v8 = VCALL(v7, 12)(v7, v5 + 32, local_60);
            v9 = v8;
            if ((uint8_t)v8 == 0) {
                sub_1417f52e0(local_88, 1116, *(uint64_u *)(a2->f0x10_64 + 536));
                sub_1445df7b0(a2, local_88);
                v10 = *(ptr_u *)&local_88[8];
                v11 = v10->f0x18_32;
                v10->f0x18_32 = v11 - 1;
                if (v11 == 1) {
                    sub_140d0a190(v10, __noarg);
                }
            } else {
                v12 = *(ptr_u *)&local_60[16];
                v13 = *(uint32_u *)local_60 & 0x1f;
                if (v13 != 12) {
                    if (v13 != 10) goto L_140d644ee;
                    v14 = v12->f0x8_64 + 128;
                    v15 = (uint64_t)v12;
                } else {
                    v14 = (uint64_t)v12;
                    v15 = 0;
                }
                if (v14 == v15) {
                    *(uint32_u *)local_88 = 0;
                    sub_1411feaf0(a2, a3, v5, local_a8, local_88, 0, 0, 1);
                    goto L_b20;
                }
            L_140d644ee:
                v16 = (void *)a2->f0x48_64;
                *(uint64_u *)&local_88[16] = 0;
                *(ptr_u *)&local_bc[12] = a2;
                *(ptr_u *)&local_bc[4] = a3;
                *(uint128_t *)local_88 = 0;
                *(ptr_u *)&local_88[24] = v16;
                v17 = v12->f0x40_64;
                if (v17 == 0) {
                    v18 = *(ptr_u *)&local_bc[12];
                    v19 = *(ptr_u *)&local_bc[4];
                    v20 = a6;
                    *(uint32_u *)local_bc = v17;
                    sub_1411feaf0(v18, v19, v20, local_a8, local_bc, 0, 0, 1);
                    v21 = NULL;
                    v22 = *(ptr_u *)&g_14abcc310;
                    v22->vt->vf12__purecall(v22, v21);
                } else {
                    local_bd = v8;
                    *(uint32_u *)local_bc = 2;
                    v23 = (v17 + 3) & 0xfffffffffffffffc;
                    *(uint64_u *)local_88 = VCALL(v16, 10)(v16, v23 << 5, local_bc);
                    *(uint64_u *)&local_88[16] = v23;
                    v24 = 0;
                    v25 = 0;
                    do {
                        v26 = (struct s_140d64420_33 *)sub_140e76630((void *)v12 + 64, v24);
                        sub_141496eb0(local_88, *(uint64_u *)&local_88[24], v25 + 1);
                        v25 = *(uint64_u *)&local_88[8];
                        v27 = *(ptr_u *)local_88;
                        v28 = v27 + (v25 << 5);
                        v29 = v28 - 32;
                        v29->f0x0_32 = v26->f0x0_32;
                        *(uint64_u *)(v28 - 24) = v26->f0x8_64;
                        *(uint128_u *)(v28 - 16) = *(uint128_u *)((void *)v26 + 16);
                        v30 = v26->f0x0_32;
                        if ((v30 & 0x1e) <= 9) goto continue_140d645c9;
                        if ((v30 >> 9) & 1) {
                            sub_140d069b0(v26->f0x8_64);
                        } else {
                            sub_145490100(v26);
                        }
                    continue_140d645c9:
                        v24 = v24 + 1;
                    } while (v17 != v24);
                    v31 = *(ptr_u *)&local_bc[12];
                    v32 = *(ptr_u *)&local_bc[4];
                    v33 = a6;
                    *(uint32_u *)local_bc = v17;
                    sub_1411feaf0(v31, v32, v33, local_a8, local_bc, v27, 0, 1);
                    if (v25 == 0) {
                        v9 = local_bd;
                        v34 = *(ptr_u *)&g_14abcc310;
                        v34->vt->vf12__purecall(v34, v27);
                    } else {
                        v9 = local_bd;
                        do {
                            v35 = v29->f0x0_32;
                            if ((v35 & 0x1e) <= 9) goto continue_b15;
                            if ((v35 >> 9) & 1) {
                                sub_141a1bbd0(v29);
                            } else {
                                sub_145282af0(v29);
                            }
                        continue_b15:
                            v29 = (void *)v29 - 32;
                            v25 = v25 - 1;
                        } while (v25 != 0);
                        v36 = *(ptr_u *)local_88;
                        v37 = *(ptr_u *)&g_14abcc310;
                        v37->vt->vf12__purecall(v37, v36);
                    }
                }
            }
        L_b20:
            v38 = *(uint32_u *)local_60;
            if ((v38 & 0x1e) >= 10) {
                if ((v38 >> 9) & 1) {
                    sub_141a1bbd0(local_60);
                } else {
                    sub_145282af0(local_60);
                }
            }
            if (v9 == 0) goto L_b25;
            sub_140596110(*(uint64_u *)&local_88[32], local_a8);
            goto L_b25;
        }
        sub_140d3d9e0();
        v6 = (uint64_t)local_60;
        v5 = (uint64_t)&g_149e31260;
    }
    *(uint32_u *)v6 = 0;
    sub_1411feaf0(a2, a3, v5, local_a8, v6, 0, 0, 1);
    sub_140596110(*(uint64_u *)&local_88[32], local_a8);
L_b25:
    v39 = *(uint32_u *)local_a8;
    if ((v39 & 0x1e) > 9) {
        if ((v39 >> 9) & 1) {
            ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_a8,   &v40);
        } else {
            v40 = sub_145282af0(local_a8);
        }
    } else {
        v40 = v39;
    }
    return v40;
}
