#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445dff00.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/control/control_1412c77c0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/network/network_1421020b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/localName.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86540.h"

void sub_1445dff00(uint32_t a1, int32_t a2, void *a3, struct s_1445dff00_3 *a4, uint64_t a5)
{
    uint32_t v1, v10, v11, v12, v13, v14, v16, v21, v31, v42, v47, v48, v49, v52, v53;
    struct s_1445dff00_32 *v2;
    struct s_145490090_1 *v3, *v4;
    uint64_t v5, v15, v28, v39, v46;
    struct s_140ea9f40_1 *v6, *v7, *v8;
    uint8_t v9;
    struct s_1412c77c0_1 *v17;
    void *v18, *v25, *v27, *v36, *v38;
    struct s_140d3da50_0 *v19;
    struct s_1445dff00_39 *v20;
    struct s_1445dff00_33 *v22, *v34;
    struct s_1445dff00_34 *v23, *v26, *v35, *v37;
    struct s_1445dff00_35 *v24, *v45, *v50;
    struct s_1445dff00_41 *v29;
    struct s_1445dff00_40 *v30;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v33;
    struct s_1445dff00_37 *v40;
    struct s_1445dff00_36 *v41;
    struct class_14663bde0 *v43;
    struct class_14663bde0 *v44;
    struct s_1445dff00_42 *v51;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[16];
    uint32_t local_7c;
    uint32_t local_78;

    v1 = ((int32_t)(a1 << 21) >> 27) - 1;
    if (v1 > 13) {
        *(uint8_t *)a3 = 0;
        return;
    }
    v2 = (struct s_1445dff00_32 *)a5;
    switch ((uint64_t)v1) {
    case 0:
        v3 = (struct s_145490090_1 *)(((uint64_t)(uint32_t)a2 << 5) + v2->f0xb0_64);
        sub_145490090(a4, v3);
        *(uint8_t *)a3 = 1;
        return;
    case 1:
        v4 = (void *)v2 + (uint32_t)a2;
        sub_145490090(a4, v4);
        *(uint8_t *)a3 = 1;
        return;
    case 2:
        v5 = *(uint64_u *)((void *)v2 + (uint32_t)a2);
        if (v5 == 0) goto L_b61;
        v6 = (struct s_140ea9f40_1 *)(v5 & 0xfffffffffffffffc);
        if (((uint8_t)v5 & 2) != 0) {
            sub_144d1a260(a4, v6);
            *(uint8_t *)a3 = 1;
            return;
        }
        sub_140ea9f40(a4, v6);
        *(uint8_t *)a3 = 1;
        return;
    case 3:
        if (v2 == NULL) {
            *(uint8_t *)a3 = 1;
            return;
        }
        v7 = *(ptr_u *)((void *)v2 + (uint32_t)a2);
        if (v7 == NULL) {
            v8 = NULL;
            sub_140ea9f40(a4, v8);
            *(uint8_t *)a3 = 1;
            return;
        }
        sub_140ea9f40(a4, v7);
        *(uint8_t *)a3 = 1;
        return;
    case 4:
        v9 = *(uint8_t *)((void *)v2 + (uint32_t)a2);
        v10 = a4->f0x0_32;
        if ((v10 & 0x1e) >= 10) {
            if ((v10 >> 9) & 1) {
                sub_141a1bbd0(a4);
            } else {
                sub_145282af0(a4);
            }
        }
        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) + 1;
        a4->f0x10_8 = v9;
        *(uint8_t *)a3 = 1;
        return;
    case 5:
        v11 = *(uint32_u *)((void *)v2 + (uint32_t)a2);
        v12 = a4->f0x0_32;
        if ((v12 & 0x1e) >= 10) {
            if ((v12 >> 9) & 1) {
                sub_141a1bbd0(a4);
            } else {
                sub_145282af0(a4);
            }
        }
        v13 = (a4->f0x0_32 & 0xffffffe0) | 2;
        break;
    case 6:
        v11 = *(uint32_u *)((void *)v2 + (uint32_t)a2);
        v14 = a4->f0x0_32;
        if ((v14 & 0x1e) >= 10) {
            if ((v14 >> 9) & 1) {
                sub_141a1bbd0(a4);
            } else {
                sub_145282af0(a4);
            }
        }
        v13 = (a4->f0x0_32 & 0xffffffe0) | 3;
        break;
    case 7:
        v15 = *(uint64_u *)((void *)v2 + (uint32_t)a2);
        v16 = a4->f0x0_32;
        if ((v16 & 0x1e) > 9) {
            if ((v16 >> 9) & 1) {
                sub_141a1bbd0(a4);
            } else {
                sub_145282af0(a4);
            }
        }
        a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 4;
        a4->f0x10_64 = v15;
        *(uint8_t *)a3 = 1;
        return;
    case 8:
        v17 = *(ptr_u *)((void *)v2 + (uint32_t)a2);
        if (v17 == NULL) goto L_b61;
        sub_1412c77c0(a4, v17);
        *(uint8_t *)a3 = 1;
        return;
    case 9:
        v18 = *(ptr_u *)((void *)v2 + (uint32_t)a2);
        v19 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 152) + 16) + 536);
        v20 = (struct s_1445dff00_39 *)sub_140d3da50(v19, v18, strlen(v18), 0);
        *(ptr_u *)local_a0 = v20;
        v20->f0x18_32 = v20->f0x18_32 + 1;
        sub_1412c7770(a4, local_a0);
        v21 = v20->f0x18_32;
        v20->f0x18_32 = v21 - 1;
        if (v21 != 1) {
            *(uint8_t *)a3 = 1;
            return;
        }
        sub_140d0a190(v20, __noarg);
        *(uint8_t *)a3 = 1;
        return;
    case 10:
        v22 = (struct s_1445dff00_33 *)v2->f0x28_64;
        v23 = (struct s_1445dff00_34 *)v22->f0xb0_64;
        if (v23 == NULL) {
            v24 = (struct s_1445dff00_35 *)v22->f0x98_64;
            local_a8 = (uint64_t)a4;
            v25 = (void *)v24->f0x48_64;
            v26 = (struct s_1445dff00_34 *)VCALL(v25, 10)(v25, 32, 0);
            if (v26 != NULL) {
                sub_140bd6df0(v26, v22);
            }
            v23 = (struct s_1445dff00_34 *)v22->f0xb0_64;
            if (v23 == v26) {
                a4 = (struct s_1445dff00_3 *)local_a8;
            } else {
                a4 = (struct s_1445dff00_3 *)local_a8;
                if (v23 != NULL) {
                    if (v22->f0xb8_8 == 1) {
                        v22->f0xb8_8 = 0;
                        local_b0 = (uint64_t)v23;
                        v27 = (void *)v23->f0x8_64;
                        v28 = v23->f0x10_64;
                        if (v28 == 0) {
                            v29 = (struct s_1445dff00_41 *)local_b0;
                        } else {
                            v30 = v27 + (v28 << 5) - 32;
                            do {
                                v31 = v30->f0x0_32;
                                if ((v31 & 0x1e) <= 9) goto continue_b54;
                                if ((v31 >> 9) & 1) {
                                    sub_141a1bbd0(v30);
                                } else {
                                    sub_145282af0(v30);
                                }
                            continue_b54:
                                v30 = (void *)v30 - 32;
                                v28 = v28 - 1;
                            } while (v28 != 0);
                            v29 = (struct s_1445dff00_41 *)local_b0;
                            v27 = (void *)v29->f0x8_64;
                        }
                        v32 = *(ptr_u *)&g_14abcc310;
                        v32->vt->vf12__purecall(v32, v27);
                        v33 = *(ptr_u *)&g_14abcc310;
                        v33->vt->vf12__purecall(v33, v29);
                        a4 = (struct s_1445dff00_3 *)local_a8;
                    }
                }
                v22->f0xb0_64 = (uint64_t)v26;
                v23 = v26;
            }
            v22->f0xb8_8 = v26 != NULL;
        }
        sub_1421020b0(v23->f0x8_64, a4, (int64_t)a2, v2, 0);
        *(uint8_t *)a3 = 1;
        return;
    case 11: case 13:
        v34 = (struct s_1445dff00_33 *)v2->f0x28_64;
        local_a8 = (uint64_t)a4;
        v35 = (struct s_1445dff00_34 *)v34->f0xb0_64;
        if (v35 == NULL) {
            v36 = *(ptr_u *)(v34->f0x98_64 + 72);
            v37 = (struct s_1445dff00_34 *)VCALL(v36, 10)(v36, 32, 0);
            if (v37 != NULL) {
                sub_140bd6df0(v37, v34);
            }
            v35 = (struct s_1445dff00_34 *)v34->f0xb0_64;
            if (v35 != v37) {
                if (v35 != NULL) {
                    if (v34->f0xb8_8 == 1) {
                        v34->f0xb8_8 = 0;
                        local_b0 = (uint64_t)v35;
                        v38 = (void *)v35->f0x8_64;
                        v39 = v35->f0x10_64;
                        if (v39 == 0) {
                            v40 = (struct s_1445dff00_37 *)local_b0;
                        } else {
                            v41 = v38 + (v39 << 5) - 32;
                            do {
                                v42 = v41->f0x0_32;
                                if ((v42 & 0x1e) <= 9) goto continue_b11;
                                if ((v42 >> 9) & 1) {
                                    sub_141a1bbd0(v41);
                                } else {
                                    sub_145282af0(v41);
                                }
                            continue_b11:
                                v41 = (void *)v41 - 32;
                                v39 = v39 - 1;
                            } while (v39 != 0);
                            v40 = (struct s_1445dff00_37 *)local_b0;
                            v38 = (void *)v40->f0x8_64;
                        }
                        v43 = *(ptr_u *)&g_14abcc310;
                        v43->vt->vf12__purecall(v43, v38);
                        v44 = *(ptr_u *)&g_14abcc310;
                        v44->vt->vf12__purecall(v44, v40);
                    }
                }
                v34->f0xb0_64 = (uint64_t)v37;
                v35 = v37;
            }
            v34->f0xb8_8 = v37 != NULL;
        }
        sub_140d3d280(v35->f0x0_64, v35->f0x8_64, local_a0, (uint32_t)a2);
        v45 = *(ptr_u *)(v2->f0x28_64 + 152);
        sub_1405960e0(&local_78, v2);
        v46 = local_a8;
        local_7c = 0;
        sub_1411feaf0(v45, local_a0, &local_78, v46, &local_7c, 0, 0, 1);
        v47 = local_78;
        if ((v47 & 0x1e) >= 10) {
            if ((v47 >> 9) & 1) {
                sub_141a1bbd0(&local_78);
            } else {
                sub_145282af0(&local_78);
            }
        }
        if (v45->f0xb8_8 != 1) {
            v48 = *(uint32_u *)local_a0;
            if ((v48 & 0x1e) < 10) {
                *(uint8_t *)a3 = 1;
                return;
            }
            if ((v48 >> 9) & 1) {
                sub_141a1bbd0(local_a0);
                *(uint8_t *)a3 = 1;
                return;
            }
            sub_145282af0(local_a0);
            *(uint8_t *)a3 = 1;
            return;
        }
        v49 = *(uint32_u *)local_a0;
        *(uint8_t *)a3 = 0;
        if ((v49 & 0x1e) < 10) {
            return;
        }
        if ((v49 >> 9) & 1) {
            sub_141a1bbd0(local_a0);
            return;
        }
        sub_145282af0(local_a0);
        return;
    case 12:
        v50 = *(ptr_u *)(v2->f0x28_64 + 152);
        sub_1417f52e0(local_a0, 1077, *(uint64_u *)(v50->f0x10_64 + 536));
        sub_145b86540(v50, local_a0);
        v51 = *(ptr_u *)&local_a0[8];
        v52 = v51->f0x18_32;
        v51->f0x18_32 = v52 - 1;
        if (v52 != 1) {
            *(uint8_t *)a3 = 0;
            return;
        }
        sub_140d0a190(v51, __noarg);
        *(uint8_t *)a3 = 0;
        return;
    default:
        __unreachable();
    }
    a4->f0x0_32 = v13;
    a4->f0x10_32 = v11;
    *(uint8_t *)a3 = 1;
    return;
L_b61:
    v53 = a4->f0x0_32;
    if ((v53 & 0x1e) >= 10) {
        if ((v53 >> 9) & 1) {
            sub_141a1bbd0(a4);
        } else {
            sub_145282af0(a4);
        }
    }
    a4->f0x0_32 = (a4->f0x0_32 & 0xffffffe0) | 0xc;
    a4->f0x10_64 = 0;
    *(uint8_t *)a3 = 1;
    return;
}
