#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445cfcb0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/network/network_140283e20.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/audio/audio_1411a44d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141283170.h"
#include "americas/src/sub_story/game/stats/stats_141ab6bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"

void sub_1445cfcb0(struct s_1445cfcb0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1445cfcb0_32 *v3;
    void *v4;

    v1 = a1->f0xe0_64;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0xd8_64 + v2);
        if (v3 == NULL) goto continue_b6;
        v4 = (void *)VCALL(v3, 67)(v3);
        if (v4 == NULL) goto continue_b6;
        if ((((uint32_t (*)(FD_ANYARGS))VCALL(v4, 2))(v4)   & 0xff00) == 0x8200) {
            sub_1445cfd30(a2, v3);
        }
    continue_b6:
        v2 = v2 + 16;
        v1 = v1 - 1;
    } while (v1 != 0);
    return;
}

void sub_1445cfd30(void *a1, struct s_1445cfd30_1 *a2)
{
    uint64_t rax;
    uint64_t v1, v2, v4, v10, v12, v13, v15, v18, v20, v22, v25, v26, v27, v28, v29, v30, v32, v33, v34,
        v35, v36, v38, v40, v42, v44, v46, v48, v50;
    void *v3, *v17, *v41, *v51, *v52;
    float v5, v8;
    uint32_t v6;
    struct s_1445cfd30_32 *v7;
    bool v9, v14;
    int32_t v11, v23;
    struct s_1445cfd30_33 *v16, *v21;
    uint16_t v19;
    struct s_1445cfd30_34 *v24;
    struct class_14663bde0 *v31;
    struct class_14663bde0 *v37;
    struct class_14663bde0 *v39;
    struct s_145189ef0_0 *v43;
    struct class_14663bde0 *v45;
    struct class_14663bde0 *v47;
    struct class_14663bde0 *v49;
    uint8_t local_11c[4];
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[160];

    if (a2 != NULL) {
        a2->f0x8_32 = a2->f0x8_32 + 1;
    }
    v1 = a2->f0xc8_64;
    local_118 = (uint64_t)a1;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1 + 24;
        local_110 = (uint64_t)a2;
        *(uint32_u *)local_11c = (rax & 0xffffffffffffff00) | 1;
        v4 = 0;
        v5 = 0.0f;
        v2 = 0;
        v6 = 0;
        for (;;) {
            v7 = *(ptr_u *)(a2->f0xc0_64 + (v4 << 3));
            v8 = (float)(int32_t)v7->f0xc_32;
            if ((*(uint8_t *)local_11c & 1) == 0) {
                v9 = f32_unordered(v5, v8);
                if (!f32_lessgreater(v5, v8) && !v9) {
                    sub_141ab6bc0(v3, 10);
                    goto L_b11;
                }
            }
            if ((*(uint8_t *)local_11c & 1) != 0) {
                v5 = v8;
            }
        L_b11:
            v10 = sub_141284050(v7);
            v11 = v7->f0x0_32;
            v12 = v7->f0x1c_8;
            v13 = v7->f0x4_32;
            *(uint128_u *)&local_108[24] = 0;
            v14 = v11 < 0;
            v15 = v14 ? (uint64_t)v7 + 30 : (uint64_t)v7 + 42;
            *(uint64_u *)&local_108[40] = 0;
            *(uint64_u *)&local_108[48] = 0xffffffffffffffff;
            *(uint64_u *)&local_108[56] = 0;
            *(uint64_u *)&local_108[64] = 0xffffffffffffffff;
            *(uint64_u *)&local_108[136] = 0;
            *(uint64_u *)&local_108[152] = 0;
            *(v256_u *)&local_108[72] = v256(0, 0, 0, 0);
            *(uint8_t *)&local_108[104] = 0;
            *(uint128_u *)&local_108[112] = 0;
            *(uint32_u *)&local_108[128] = 0;
            *(uint64_u *)local_108 = v15;
            *(uint64_u *)&local_108[8] = v15 + ((v14 ? v12 : v13) << 3);
            *(uint64_u *)&local_108[16] = v10;
            sub_1402871a0(local_108);
            v16 = *(ptr_u *)&local_108[136];
            if (v16 != NULL) {
                v17 = (void *)v16->f0x30_64;
                if (v17 == NULL) {
                    sub_14503e5c0(v16);
                } else {
                    v18 = *(uint64_u *)local_108;
                    *(uint32_u *)local_11c = 0;
                    if (v18 == 0) {
                        sub_14503e5c0(v16);
                    } else if (v18 >= *(uint64_u *)&local_108[8]) {
                        sub_14503e5c0(v16);
                    } else {
                        do {
                            v19 = *(uint16_u *)v18;
                            v20 = VCALL(v17, 17)(v17, v19 == 0xffff ? 0xffffffff : (uint32_t)v19);
                            if ((uint32_t)v20 != -1) {
                                v2 = v2 + 1;
                                sub_141ab6bc0(v3, (uint32_t)v20);
                            }
                            sub_140286fe0(local_108);
                            v18 = *(uint64_u *)local_108;
                        } while (v18 != 0 && v18 < *(uint64_u *)&local_108[8]);
                        v21 = *(ptr_u *)&local_108[136];
                        *(uint32_u *)local_11c = 0;
                        if (v21 != NULL) {
                            sub_14503e5c0(v21);
                        }
                    }
                }
            }
            a2 = (struct s_1445cfd30_1 *)local_110;
            v22 = a2->f0xc8_64;
            v23 = v6 + (v4 < v22);
            if (v23 < 0) break;
            if (v22 <= (uint32_t)v23) break;
            v4 = (uint32_t)v23;
            v6 = v23;
        }
    }
    v24 = (struct s_1445cfd30_34 *)local_118;
    v25 = v24->f0x8_64;
    v26 = v25 + 1;
    if (v25 != -1) {
        v27 = v24->f0x10_64;
        if (v27 < v26) {
            v28 = (v26 >> 2) + v26;
            if (v27 != v28) {
                if (v28 == 0) {
                    v29 = v24->f0x0_64;
                    if (v29 == 0) {
                        v30 = 0;
                        v24->f0x10_64 = v30;
                    } else {
                        v31 = *(ptr_u *)&g_14abcc310;
                        v31->vt->vf12__purecall(v31, v29);
                        v32 = 0;
                        v33 = 0;
                        v24->f0x0_64 = v32;
                        v24->f0x10_64 = v33;
                    }
                } else {
                    v34 = v24->f0x0_64;
                    v35 = (v28 + 3) & 0xfffffffffffffffc;
                    v36 = v35 << 4;
                    if (v34 == 0) {
                        v37 = *(ptr_u *)&g_14abcc310;
                        *(uint32_u *)local_108 = 2;
                        v38 = v37->vt->vf14__purecall(v37, v24, v36, local_108);
                        v24->f0x0_64 = v38;
                        v24->f0x10_64 = v35;
                    } else {
                        v39 = *(ptr_u *)&g_14abcc310;
                        v40 = v39->vt->vf11__purecall(v39, v34, v36);
                        v24->f0x0_64 = v40;
                        v24->f0x10_64 = v35;
                    }
                }
            }
        }
    } else {
        v41 = (void *)(v24->f0x0_64 - 32);
        v42 = 0xffffffffffffffff;
        do {
            v43 = *(ptr_u *)v41;
            if (v43 != NULL) {
                sub_145189ef0(v43);
            }
            v41 = v41 - 16;
            v42 = v42 - 1;
        } while (v42 != 0);
        if (v24->f0x10_64 >> 1 > v26) {
            v44 = v24->f0x0_64;
            if (v25 == -1) {
                if (v44 == 0) {
                    v24->f0x10_64 = 0;
                } else {
                    v45 = *(ptr_u *)&g_14abcc310;
                    v45->vt->vf12__purecall(v45, v44);
                    v46 = 0;
                    v24->f0x0_64 = v46;
                    v24->f0x10_64 = 0;
                }
            } else if (v44 == 0) {
                v47 = *(ptr_u *)&g_14abcc310;
                *(uint32_u *)local_108 = 2;
                v48 = v47->vt->vf14__purecall(v47, v24, 0, local_108);
                v24->f0x0_64 = v48;
                v24->f0x10_64 = 0;
            } else {
                v49 = *(ptr_u *)&g_14abcc310;
                v50 = v49->vt->vf11__purecall(v49, v44, 0);
                v24->f0x0_64 = v50;
                v24->f0x10_64 = 0;
            }
        }
    }
    v24->f0x8_64 = v26;
    v51 = (void *)v24->f0x0_64;
    a2->f0x8_32 = a2->f0x8_32 + 1;
    v52 = v51 + (v26 << 4);
    *(ptr_u *)(v52 - 16) = a2;
    *(uint64_u *)(v52 - 8) = v2;
    sub_145189ef0(a2);
    return;
}
