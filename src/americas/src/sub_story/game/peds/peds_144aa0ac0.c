#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa0ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140087ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_1450976f0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_144aa0ac0(struct s_144aa0ac0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v5, v8, v10, v16, v17, v18, v35;
    struct s_144aa0ac0_32 *v3;
    uint32_t v4, v9, v12, v14, v15, v19, v26, v28, v30, v32, v33;
    struct s_144aa0ac0_33 *v6;
    void *v7, *v34;
    struct s_144aa0ac0_35 *v11, *v29;
    struct s_144aa0ac0_37 *v13;
    struct s_144aa0ac0_38 *v20;
    struct s_144aa0ac0_39 *v21;
    struct s_144aa0ac0_40 *v22;
    struct s_144aa0ac0_42 *v23;
    struct s_144aa0ac0_44 *v24;
    struct s_144aa0ac0_45 *v25;
    struct s_144aa0ac0_46 *v27;
    struct s_144aa0ac0_36 *v31;
    uint8_t local_68[48];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aa0ac0_32 *)sub_14526e340(local_68);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = sub_1451cada0(v4);
    v6 = (struct s_144aa0ac0_33 *)sub_1450e1520(v4);
    if (v5 == 0 || v6 == NULL) {
        return;
    }
    v7 = (void *)(v5 + 5136);
    v8 = sub_144ef6280(v4) + 16;
    v9 = (*(uint32_u *)v8 & 0xfff7ffff) | ((uint32_t)((uint8_t)a2 ^ 1) << 19);
    *(uint32_u *)v8 = v9;
    if ((uint8_t)a2 == 0) {
        if ((uint8_t)a3 != 0) {
            v10 = v9;
        } else {
            v11 = (struct s_144aa0ac0_35 *)v6->f0x88_64;
            if (v11 == NULL) {
                v10 = v9;
            } else {
                v12 = v11->f0x18_32;
                if (v12 == 0x1ffff) {
                    v10 = v9;
                } else {
                    v13 = *(ptr_u *)&g_14abbe2e8;
                    v14 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)(v12 & 0x1ffff) << 2));
                    if ((~v14 & v13->f0x30_32) != 0) {
                        v10 = v14;
                    } else {
                        v15 = v14 & 0x7fe0000;
                        if (v15 == (v12 & 0xfffe0000) && v13->f0x0_64 != 0) {
                            v16 = 2;
                            v17 = 0;
                            sub_1425638f0(v7, v16, v17); return;
                        }
                        v10 = v15;
                    }
                }
            }
        }
        if (a4 == 0) {
            v18 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v18);
            sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v18); return;
        }
        v19 = v3->f0x9c_32;
        if ((uint8_t)sub_144da28f0(v19) == 0) {
            v18 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v18);
            sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v18); return;
        }
        v20 = (struct s_144aa0ac0_38 *)sub_140087ad0(v7, 0);
        if (v20 == NULL) {
            v10 = 0;
            v18 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v18);
            sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v18); return;
        }
        v21 = (struct s_144aa0ac0_39 *)sub_1450976f0(v20->f0x20_64, v20->f0x70_64);
        if (v21 == NULL) {
            v10 = __clobbered_rdx;
            v18 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v18);
            sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v18); return;
        }
        if (v21->f0x118_16 != 0) {
            v22 = *(ptr_u *)v21->f0x110_64;
            if (v22 != NULL && v22->f0x28_64 != 0) goto L_144aa0ccd;
        }
        if ((*(uint8_t *)(v21->f0x10_64 + 868) & 2) == 0) {
            v10 = __clobbered_rdx;
            v18 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v18);
            sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v18); return;
        }
    L_144aa0ccd:
        v23 = (struct s_144aa0ac0_42 *)sub_1404dd470(v19);
        if (v23 == NULL) {
            v10 = __clobbered_rdx;
            v18 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v18);
            sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v18); return;
        }
        v24 = *(ptr_u *)(v23->f0x198_64 + 16);
        v25 = (struct s_144aa0ac0_45 *)sub_140dfa990(v24->f0x60_32, v24->f0x68_64, (void *)v20 + 8);
        if (v25 == NULL) {
            v10 = __clobbered_rdx;
            v18 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
            sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v18);
            sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v18); return;
        }
        if (sub_1452ce3c0(v7, 0) == 0) {
            v26 = 0xffffffff;
            v10 = __clobbered_rdx;
        } else {
            v27 = (struct s_144aa0ac0_46 *)sub_1452ce3c0(v7, 0);
            if ((v27->f0x11cb_8 & 2) == 0) {
                v26 = 0;
                v10 = __clobbered_rdx;
            } else {
                v28 = v27->f0x338_32;
                v26 = *(uint32_u *)((v28 < v27->f0x330_16 ? (uint64_t)v28 * 20 + v27->f0x328_64 : 0) + 12);
                v10 = v28;
            }
        }
        v25->f0x6c_32 = v26;
        v18 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
        sub_142562c20(v7, (v10 & 0xffffffffffffff00) | 1, 0, v18);
        sub_142562c20(v7, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1, v18); return;
    }
    v29 = (struct s_144aa0ac0_35 *)v6->f0x88_64;
    if (v29 == NULL) {
        v29 = (struct s_144aa0ac0_35 *)&g_14abb6900;
    } else {
        v30 = v29->f0x18_32;
        if (v30 != 0x1ffff) {
            v31 = *(ptr_u *)&g_14abbe2e8;
            v32 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)(v30 & 0x1ffff) << 2));
            if ((~v32 & v31->f0x30_32) == 0) {
                v33 = v32 & 0x7fe0000;
                if (v33 == (v30 & 0xfffe0000)) {
                    if (v31->f0x0_64 != 0) {
                        v16 = 2;
                        v17 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
                        sub_1425638f0(v7, v16, v17); return;
                    }
                }
            }
        }
    }
    v34 = (void *)v6 + 16;
    *(uint32_u *)&local_68[8] = 0;
    *(uint8_t *)&local_68[12] = 0;
    *(uint16_u *)&local_68[13] = 257;
    *(uint64_u *)local_68 = 0x300000000;
    *(uint32_u *)&local_68[15] = 0;
    *(uint16_u *)&local_68[19] = 0;
    *(uint128_u *)&local_68[24] = 0;
    *(uint64_u *)&local_68[40] = 0;
    sub_140532b80(v34, v29, 0, local_68);
    v35 = v6->f0xb0_64;
    sub_140532b80(v34, v35 != 0 ? v35 : (uint64_t)&g_14abb6900, 1, local_68);
    return;
}
