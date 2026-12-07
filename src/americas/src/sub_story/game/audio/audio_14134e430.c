#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134e430.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/peds/peds_1401a0620.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04a30.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/control/control_140fea050.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b5ca0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_14134e430(void *a1, void *a2, void *a3, struct s_145490090_1 *a4)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint8_t local_11;

    v1 = *(uint64_u *)a1;
    v2 = v1 & 3;
    if (v2 != 0) {
        v3 = 1;
        if ((uint32_t)v2 != 1) {
            if ((uint32_t)v2 == 2) {
                v3 = 0;
            }
        } else {
            sub_145490090(v1 & 0xfffffffffffffffe, a4);
        }
    } else {
        sub_14134e4a0(v1, &local_11, a3, a4, a1 + 16, 0);
        v3 = local_11;
    }
    *(uint8_t *)a2 = v3;
    return;
}

void sub_14134e4a0(struct s_14134e4a0_0 *a1, void *a2, struct s_14134e4a0_2 *a3, struct s_14134e4a0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v3, v7, v9, v16, v19, v29, v33, v35, v36, v37, v38, v40, v41;
    struct s_14134e4a0_42 *v2;
    struct s_14134e4a0_32 *v4;
    void *v5, *v12, *v22, *v25, *v34;
    uint64_t v6, v14, v18, v26;
    struct s_14134e4a0_34 *v8;
    struct s_145490090_0 *v10;
    struct s_14134e4a0_43 *v11;
    struct s_14134e4a0_44 *v13;
    struct s_14134e4a0_45 *v15;
    struct s_14134e4a0_33 *v17;
    struct s_14134e4a0_37 *v20, *v23, *v24;
    struct s_14134e4a0_38 *v21;
    struct s_14134e4a0_41 *v27;
    struct s_14134e4a0_40 *v28;
    struct class_14663bde0 *v30;
    struct class_14663bde0 *v31;
    uint128_t v32;
    struct s_14134e4a0_36 *v39;
    uint8_t local_b8[24];
    uint8_t local_98[40];
    uint8_t local_70[40];
    uint32_t local_44;

    v1 = a1->f0x0_32;
    if (((uint8_t)v1 & 3) != 0) {
        if ((int32_t)a3->f0x40_32 < 1) {
            sub_1417f52e0(local_b8, 1074, *(uint64_u *)(a3->f0x10_64 + 536));
            sub_145b86540(a3, local_b8);
            v2 = *(ptr_u *)&local_b8[8];
            v3 = v2->f0x18_32;
            v2->f0x18_32 = v3 - 1;
            if (v3 == 1) {
                sub_140d0a190(v2, __noarg);
            }
            *(uint8_t *)a2 = 0;
            return;
        }
    }
    *(uint32_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[8] = 0;
    v4 = (struct s_14134e4a0_32 *)sub_1453f0c50(a3, a4->f0x0_32, a4->f0x10_64);
    if ((int32_t)(v1 << 21) > 1476395007 || ((uint32_t)v4->f0x88_64 & 0x20) != 0) {
        sub_145490090(local_b8, a4);
    } else {
        v5 = (void *)sub_1413b60c0(a1, a3);
        if (v5 == NULL) {
            sub_1417f52e0(local_98, 1014, *(uint64_u *)(a3->f0x10_64 + 536));
            sub_1445e36d0(a3, local_98);
            v6 = (uint64_t)local_98;
            goto L_b12;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 12))(v5, a4, local_b8)   == 0) {
            sub_1417f52e0(local_98, 1034, *(uint64_u *)(a3->f0x10_64 + 536));
            sub_1445df7b0(a3, local_98);
            v6 = (uint64_t)local_98;
            goto L_b12;
        }
    }
    v7 = ((int32_t)(a1->f0x0_32 << 21) >> 27) - 1;
    if (v7 <= 13) {
        v8 = (struct s_14134e4a0_34 *)a5;
        v9 = a1->f0x4_32;
        switch ((uint64_t)v7) {
        case 0:
            v10 = (struct s_145490090_0 *)(((uint64_t)v9 << 5) + *(uint64_u *)(v8->f0x10_64 + 176));
            goto L_b42;
        case 1:
            v10 = (struct s_145490090_0 *)(v8->f0x10_64 + v9);
            goto L_b42;
        case 2:
            sub_140fea050(v8->f0x10_64 + v9, *(uint32_u *)local_b8, *(uint64_u *)&local_b8[16]);
            goto L_b77;
        case 3:
            v11 = *(ptr_u *)&local_b8[16];
            v12 = (void *)(v8->f0x10_64 + v9);
            if (*(uint64_u *)v12 == (uint64_t)v11) goto L_b77;
            if (v11 != NULL) {
                v11->f0x8_32 = (v11->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140d04a30(v12);
            *(ptr_u *)v12 = v11;
            goto L_b77;
        case 4:
            *(uint8_t *)(v8->f0x10_64 + v9) = *(uint8_t *)&local_b8[16];
            goto L_b77;
        case 5: case 6:
            *(uint32_u *)(v8->f0x10_64 + v9) = *(uint32_u *)&local_b8[16];
            goto L_b77;
        case 7:
            *(uint64_u *)(v8->f0x10_64 + v9) = *(uint64_u *)&local_b8[16];
            goto L_b77;
        case 8:
            v13 = *(ptr_u *)&local_b8[16];
            v14 = v8->f0x10_64 + v9;
            v15 = *(ptr_u *)v14;
            if (v15 != NULL) {
                v16 = v15->f0x18_32;
                v15->f0x18_32 = v16 - 1;
                if (v16 == 1) {
                    sub_140d0a190(v15, __noarg);
                }
            }
            *(ptr_u *)v14 = v13;
            if (v13 == NULL) goto L_b77;
            v13->f0x18_32 = v13->f0x18_32 + 1;
            goto L_b77;
        case 9: case 11:
            v6 = (uint64_t)local_98;
            v17 = (struct s_14134e4a0_33 *)a3->f0x10_64;
            v18 = 1074;
            break;
        case 10:
            v19 = v8->f0x0_32 & 0x1f;
            if (v19 > 4 && v19 != 10) {
                v6 = (uint64_t)local_98;
                v17 = (struct s_14134e4a0_33 *)a3->f0x10_64;
                v18 = 1037;
            } else {
                v6 = (uint64_t)local_98;
                v17 = (struct s_14134e4a0_33 *)a3->f0x10_64;
                v18 = 1056;
            }
            break;
        case 12: case 13:
            v20 = (struct s_14134e4a0_37 *)a6;
            if (v20 == NULL) {
                v21 = (struct s_14134e4a0_38 *)sub_1453f0c50(a3, v8->f0x0_32, v8->f0x10_64);
                v20 = (struct s_14134e4a0_37 *)v21->f0xb0_64;
                if (v20 == NULL) {
                    v22 = *(ptr_u *)(v21->f0x98_64 + 72);
                    v23 = (struct s_14134e4a0_37 *)VCALL(v22, 10)(v22, 32, 0);
                    if (v23 != NULL) {
                        sub_140bd6df0(v23, v21);
                    }
                    v20 = (struct s_14134e4a0_37 *)v21->f0xb0_64;
                    if (v20 != v23) {
                        if (v20 == NULL) {
                            v24 = v23;
                        } else if (v21->f0xb8_8 != 1) {
                            v24 = v23;
                        } else {
                            v21->f0xb8_8 = 0;
                            *(ptr_u *)&local_70[32] = v23;
                            *(ptr_u *)&local_98[32] = v20;
                            v25 = (void *)v20->f0x8_64;
                            v26 = v20->f0x10_64;
                            if (v26 == 0) {
                                v27 = *(ptr_u *)&local_98[32];
                            } else {
                                v28 = v25 + (v26 << 5) - 32;
                                do {
                                    v29 = v28->f0x0_32;
                                    if ((v29 & 0x1e) <= 9) goto continue_b25;
                                    if ((v29 >> 9) & 1) {
                                        sub_141a1bbd0(v28);
                                    } else {
                                        sub_145282af0(v28);
                                    }
                                continue_b25:
                                    v28 = (void *)v28 - 32;
                                    v26 = v26 - 1;
                                } while (v26 != 0);
                                v27 = *(ptr_u *)&local_98[32];
                                v25 = (void *)v27->f0x8_64;
                            }
                            v30 = *(ptr_u *)&g_14abcc310;
                            v30->vt->vf12__purecall(v30, v25);
                            v31 = *(ptr_u *)&g_14abcc310;
                            v31->vt->vf12__purecall(v31, v27);
                            v24 = *(ptr_u *)&local_70[32];
                        }
                        v21->f0xb0_64 = (uint64_t)v23;
                        v20 = v23;
                        v23 = v24;
                    }
                    v21->f0xb8_8 = v23 != NULL;
                }
            }
            sub_140d3d280(v20->f0x0_64, v20->f0x8_64, local_98, v9 + 1);
            sub_140d3d9e0();
            v32 = *(uint128_u *)&g_149e31270;
            v33 = *(uint32_u *)&g_149e31260;
            v34 = *(ptr_u *)&g_149e31268;
            *(uint32_u *)local_70 = v33;
            *(ptr_u *)&local_70[8] = v34;
            *(uint128_u *)&local_70[16] = v32;
            if ((v33 & 0x1e) >= 10) {
                if ((v33 >> 9) & 1) {
                    sub_140d069b0(v34);
                } else {
                    sub_145490100(&g_149e31260);
                }
            }
            local_44 = 1;
            sub_1411feaf0(a3, local_98, v8, local_70, &local_44, local_b8, 0, 1);
            if (a3->f0xb8_8 != 1) {
                v35 = *(uint32_u *)local_70;
                if ((v35 & 0x1e) >= 10) {
                    if ((v35 >> 9) & 1) {
                        sub_141a1bbd0(local_70);
                    } else {
                        sub_145282af0(local_70);
                    }
                }
                v36 = *(uint32_u *)local_98;
                if ((v36 & 0x1e) < 10) goto L_b77;
                if ((v36 >> 9) & 1) {
                    sub_141a1bbd0(local_98);
                    goto L_b77;
                }
                sub_145282af0(local_98);
                goto L_b77;
            }
            v37 = *(uint32_u *)local_70;
            *(uint8_t *)a2 = 0;
            if ((v37 & 0x1e) >= 10) {
                if ((v37 >> 9) & 1) {
                    sub_141a1bbd0(local_70);
                } else {
                    sub_145282af0(local_70);
                }
            }
            v38 = *(uint32_u *)local_98;
            if ((v38 & 0x1e) < 10) goto L_b78;
            if ((v38 >> 9) & 1) {
                sub_141a1bbd0(local_98);
                goto L_b78;
            }
            sub_145282af0(local_98);
            goto L_b78;
        default:
            __unreachable();
        }
        sub_1417f52e0(v6, v18, v17->f0x218_64);
        sub_145b86540(a3, v6);
        goto L_b12;
    L_b42:
        sub_145490090(v10, local_b8);
    L_b77:
        *(uint8_t *)a2 = 1;
        goto L_b78;
    L_b12:
        v39 = *(ptr_u *)(v6 + 8);
        v40 = v39->f0x18_32;
        v39->f0x18_32 = v40 - 1;
        if (v40 == 1) {
            sub_140d0a190(v39, __noarg);
        }
    }
    *(uint8_t *)a2 = 0;
L_b78:
    v41 = *(uint32_u *)local_b8;
    if ((v41 & 0x1e) < 10) {
        return;
    }
    if ((v41 >> 9) & 1) {
        sub_141a1bbd0(local_b8);
        return;
    }
    sub_145282af0(local_b8);
    return;
}
