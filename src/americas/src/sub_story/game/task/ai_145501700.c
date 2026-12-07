#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/peds/peds_1402e3aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/physics/physics_140c11710.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/audio/audio_1411c2580.h"
#include "americas/src/sub_story/game/peds/peds_141c3cf10.h"
#include "americas/src/sub_story/game/audio/audio_141f71b00.h"
#include "americas/src/sub_story/game/audio/audio_142428f30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_1451a37d0.h"

int32_t sub_145501700(struct class_1461ddc20 *a1, struct s_145501700_1 *a2, float a3, uint8_t a4)
{
    uint64_t rbx;
    void *v1, *v2, *v4, *v15, *v16, *v17, *v34, *v39;
    uint32_t v3, v6, v9, v10, v11, v13, v22, v23, v25, v29, v31, v41, v43;
    uint64_t v5, v7, v12, v18, v19, v27, v33, v37, v38, v40, v44;
    struct s_145501700_33 *v8;
    uint8_t v14, v20, v35;
    struct s_145501700_34 *v21;
    struct s_145501700_35 *v24;
    struct s_145501700_36 *v26;
    struct s_145501700_40 *v28;
    struct s_145501700_1 *v30;
    struct s_145501700_37 *v32;
    struct s_145501700_38 *v36;
    struct s_145501700_39 *v42;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint8_t local_b1[89];

    v1 = (void *)a1 + 64;
    *(uint8_t *)local_d0 = a4;
    if (a4 != 0) {
        sub_140004b40(v1);
    }
    local_c8 = (uint64_t)v1;
    v2 = (void *)a1->f0x68_64;
    v3 = a1->f0x64_32;
    if (v3 != 0) {
        v4 = v2;
        v5 = (uint64_t)v3 << 4;
        do {
            v6 = *(uint32_u *)v4;
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b9;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) goto continue_b9;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v10 = (v9 >> 17) & 0x3ff;
            if (v10 != v6 >> 22) {
                rbx = v10;
                goto continue_b9;
            }
            v11 = v8->f0x30_32;
            if ((v9 & v11) != v11) {
                rbx = v11;
                goto continue_b9;
            }
            if ((uint32_t)v7 * v8->f0x8_32 + v8->f0x0_64 != (uint64_t)a2) {
                rbx = v11;
                goto continue_b9;
            }
            v12 = (uint64_t)v4 - (uint64_t)v2;
            v13 = v12 >> 4;
            if ((uint32_t)(v12 >> 4) == -1) {
                rbx = v11;
                break;
            }
            v14 = *(uint8_t *)local_d0;
            v15 = v2 + ((uint64_t)(uint32_t)(v12 >> 4) << 4);
            v16 = v15 + 8;
            *(uint16_u *)v16 = *(uint16_u *)v16 + 1;
            v17 = v15 + 12;
            *(float_u *)v17 = f32_max_x86(*(float_u *)v17, a3);
            goto L_b27;
        continue_b9:
            v4 = v4 + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    if (v3 == a1->f0x60_32) {
        sub_141c3cf10((void *)a1 + 96, (v3 > 1 ? v3 >> 1 : 1) + v3);
        v18 = a1->f0x64_32;
        v2 = (void *)a1->f0x68_64;
    } else {
        v18 = v3;
    }
    v14 = *(uint8_t *)local_d0;
    v19 = (v18 << 4) + (uint64_t)v2;
    a1->f0x64_32 = (uint32_t)v18 + 1;
    if (v2 != NULL) {
        *(uint64_u *)v19 = 0x1ffff0001ffff;
        *(uint64_u *)(v19 + 8) = 0xffff0000;
    }
    v20 = a2->f0x30_8;
    v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
    v22 = (uint32_t)(((uint64_t)a2 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
    *(uint32_u *)v19 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
    *(uint16_u *)(v19 + 8) = 1;
    *(float_u *)(v19 + 12) = a3;
    if (a2->f0x30_8 != 4) {
        v13 = a1->f0x64_32 - 1;
    } else {
        v23 = a2->f0x9c_32;
        v24 = (struct s_145501700_35 *)sub_1411c2580(v23);
        if (v24 != NULL) {
            v25 = atomic_add32((uint64_t)&v24->f0x10_32, 1);
            v13 = a1->f0x64_32 - 1;
        } else {
            v26 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            *(ptr_u *)&local_b1[65] = (void *)sub_142429040;
            *(ptr_u *)&local_b1[73] = (void *)sub_140004380;
            v26->f0x768_8 = 1;
            *(ptr_u *)&local_b1[81] = (void *)sub_140004380;
            v27 = (uint64_t)local_b1 & 0xfffffffffffffff0;
            if ((uint8_t)sub_1451a37d0(v23) != 0) {
                v28 = (struct s_145501700_40 *)((void * (*)(FD_ANYARGS))sub_140fdb9a0)(v23, 128, 64);
                v29 = atomic_add32((uint64_t)&v28->f0x10_32, 1);
                v30 = (struct s_145501700_1 *)(v28->f0x8_64 & 0xfffffffffffffff0);
                sub_141f71b00(a1, v30);
                v31 = 0x1ffff;
            } else {
                v32 = (struct s_145501700_37 *)sub_140651480(*(uint64_u *)&g_14ab56e30, a2, 0x10002, 0, 1, 5);
                if (v32 == NULL) {
                    sub_141f71b00(a1, a2);
                    v31 = 0x1ffff;
                } else {
                    v33 = v32->f0x70_64;
                    v34 = (void *)(((uint64_t)v32 + 31) & 0xfffffffffffffff0);
                    if (v33 != 0) {
                        ((fn_t)v33)(v34);
                    }
                    if (v34 != NULL) {
                        *(ptr_u *)v34 = a1;
                        *(ptr_u *)(v34 + 8) = a2;
                    }
                    v32->f0x60_64 = (uint64_t)sub_142429060;
                    v32->f0x68_64 = (uint64_t)sub_1408d04c0;
                    v32->f0x70_64 = (uint64_t)sub_140004380;
                    v35 = a2->f0x30_8;
                    v36 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v35 << 3));
                    v37 = v36->f0x8_32;
                    v38 = v32->f0xb8_64;
                    v39 = (void *)(((uint64_t)v32 + 135) & 0xfffffffffffffff0);
                    v40 = (uint32_t)(((uint64_t)a2 - v36->f0x0_64) / v37) & 0x1ffff;
                    v41 = *(uint32_u *)(v36->f0x28_64 + (v40 << 2));
                    if (v38 != 0) {
                        *(uint64_u *)local_d0 = v40;
                        ((fn_t)v38)(v39, v38, v37);
                        v40 = *(uint64_u *)local_d0;
                    }
                    if (v39 != NULL) {
                        *(ptr_u *)v39 = a1;
                        *(uint32_u *)(v39 + 8) = (uint32_t)v40 | (((uint32_t)v35 & 0x1f) << 17) | ((v41 << 5) & 0xffc00000);
                    }
                    v32->f0xa8_64 = (uint64_t)sub_1424290a0;
                    v32->f0xb0_64 = (uint64_t)sub_1408d04c0;
                    v32->f0xb8_64 = (uint64_t)sub_140004380;
                    v42 = *(ptr_u *)&g_14ab5cff8;
                    v43 = (uint32_t)(((uint64_t)v32 - v42->f0x0_64) / v42->f0x8_32) & 0x1ffff;
                    v31 = (*(uint32_u *)(v42->f0x28_64 + ((uint64_t)v43 << 2)) & 0xfffe0000) | v43;
                }
            }
            *(uint32_u *)(v19 + 4) = v31;
            ((fn_t)*(uint64_u *)&local_b1[65])(v27);
            v44 = *(uint64_u *)&local_b1[81];
            if (v44 == 0) {
                v13 = a1->f0x64_32 - 1;
            } else {
                ((fn_t)v44)(v27);
                v13 = a1->f0x64_32 - 1;
            }
        }
    }
L_b27:
    if (v14 != 0) {
        sub_144d9dab0(local_c8);
    }
    return v13;
}
