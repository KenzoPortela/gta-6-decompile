#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1454925a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/stats/stats_14034fa30.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/audio/audio_140be9070.h"
#include "americas/src/sub_story/game/audio/audio_140e75ae0.h"
#include "americas/src/sub_story/game/task/ai_14139f9a0.h"
#include "americas/src/sub_story/game/task/ai_14139fc80.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbd40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6430.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"

void sub_1454925a0(struct s_1454925a0_0 *a1)
{
    struct s_1454925a0_32 *v1, *v37;
    struct s_140e75ae0_0 *v2;
    struct class_146712648 *v3;
    struct class_146209880 *v4;
    struct s_1454925a0_37 *v5;
    void *v6, *v9, *v15, *v18;
    uint32_t v7, v16, v21, v23, v27, v29, v39, v40;
    uint64_t v8, v10, v11, v12, v13, v17, v19, v20, v22, v26, v28, v32, v35, v36, v41;
    struct s_1450cb0e0_0 *v14;
    struct s_1454925a0_33 *v24, *v25;
    struct s_1454925a0_34 *v30, *v31;
    struct s_1454925a0_36 *v33;
    uint16_t v34;
    struct s_1454925a0_35 *v38;

    if ((a1->f0xc6_8 & 2) == 0) {
        sub_1417bbec0(a1);
    }
    v1 = (struct s_1454925a0_32 *)a1->f0x490_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        sub_1454d6430(((char *)((void *)a1)) + 1168, 0);
    }
    v2 = (struct s_140e75ae0_0 *)a1->f0x618_64;
    if (v2 != NULL) {
        sub_140e75ae0(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 176);
        a1->f0x618_64 = 0;
    }
    v3 = (struct class_146712648 *)a1->f0x658_64;
    if (v3 != NULL) {
        v3->vt->vf0(v3, 1);
    }
    v4 = (struct class_146209880 *)a1->f0x660_64;
    if (v4 != NULL) {
        ((struct class_146209880 *)(v4))->dtor();
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
        sub_145515410(v5, v4);
        if (v5->f0x18_64 != 0) {
            sub_140189080(v5, v4);
        }
    }
    v6 = (void *)a1->f0xa40_64;
    v7 = a1->f0xa3c_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 * 168;
        v9 = ((char *)(v6)) + 15;
        v10 = 0;
        do {
            v11 = *(uint64_u *)(((char *)(v6)) + v10 + 160);
            if (v11 != 0) {
                ((fn_t)v11)(((uint64_t)v9 + v10) & 0xfffffffffffffff0);
            }
            v10 = v10 + 168;
        } while (v8 != v10);
        v6 = (void *)a1->f0xa40_64;
    }
    a1->f0xa3c_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0xa40_64 = 0;
    a1->f0xa38_32 = 0;
    a1->f0xafc_32 = 0;
    v12 = a1->f0xb00_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0xaf8_32 = 0;
    a1->f0xb00_64 = 0;
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2752)));
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)a1)) + 2712)));
    a1->f0xa74_32 = 0;
    v13 = a1->f0xa78_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0xa70_32 = 0;
    a1->f0xa78_64 = 0;
    v14 = (struct s_1450cb0e0_0 *)a1->f0xa58_64;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, ((char *)((void *)a1)) + 2648);
    }
    a1->f0xa58_64 = 0;
    v15 = (void *)a1->f0xa40_64;
    v16 = a1->f0xa3c_32;
    if (v16 != 0) {
        v17 = (uint64_t)v16 * 168;
        v18 = ((char *)(v15)) + 15;
        v19 = 0;
        do {
            v20 = *(uint64_u *)(((char *)(v15)) + v19 + 160);
            if (v20 != 0) {
                ((fn_t)v20)(((uint64_t)v18 + v19) & 0xfffffffffffffff0);
            }
            v19 = v19 + 168;
        } while (v17 != v19);
        v15 = (void *)a1->f0xa40_64;
    }
    a1->f0xa3c_32 = 0;
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a1->f0xa38_32 = 0;
    a1->f0xa40_64 = 0;
    v21 = a1->f0x640_32;
    if (v21 != 0) {
        v22 = 0;
        v23 = v21;
        do {
            v24 = ((struct s_1454925a0_33 *)(*(ptr_u *)(a1->f0x638_64 + (v22 << 3))));
            if (v24 == NULL) goto continue_b18;
            do {
                v25 = (struct s_1454925a0_33 *)v24->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 24);
                v24 = v25;
            } while (v24 != NULL);
            v23 = a1->f0x640_32;
        continue_b18:
            v22 = v22 + 1;
        } while (v22 < v23);
    }
    v26 = a1->f0x638_64;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    a1->f0x638_64 = 0;
    a1->f0x648_32 = 0;
    a1->f0x640_32 = 0;
    v27 = a1->f0x628_32;
    if (v27 != 0) {
        v28 = 0;
        v29 = v27;
        do {
            v30 = ((struct s_1454925a0_34 *)(*(ptr_u *)(a1->f0x620_64 + (v28 << 3))));
            if (v30 == NULL) goto continue_b26;
            do {
                v31 = (struct s_1454925a0_34 *)v30->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v30, 24);
                v30 = v31;
            } while (v30 != NULL);
            v29 = a1->f0x628_32;
        continue_b26:
            v28 = v28 + 1;
        } while (v28 < v29);
    }
    v32 = a1->f0x620_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x620_64 = 0;
    a1->f0x630_32 = 0;
    a1->f0x628_32 = 0;
    ((struct class_1466cc4f8 *)((struct class_1466cc4f8 *)((uint64_t)a1 + 1216)))->dtor();
    a1->f0x498_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x4b0_64 != 0) {
        v33 = (struct s_1454925a0_36 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 1176)));
        if (v33 != NULL) {
            v34 = a1->f0x4a8_16;
            if (v34 != 0) {
                v35 = 0;
                do {
                    sub_1453b5fd0(v33->f0x1790_32, ((void *)(v33->f0x1798_64)), *(uint32_u *)(a1->f0x4a0_64 + (v35 << 2)), a1->f0x4b0_64);
                    v35 = v35 + 1;
                } while (v34 != v35);
            }
        }
    }
    a1->f0x4a8_16 = 0;
    a1->f0x4b8_64 = 0;
    a1->f0x498_64 = (uint64_t)&g_146187b70;
    if (a1->f0x4aa_16 != 0) {
        v36 = a1->f0x4a0_64;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
    }
    v37 = (struct s_1454925a0_32 *)a1->f0x490_64;
    if (v37 != NULL) {
        sub_1450cb0e0(v37, ((char *)((void *)a1)) + 1168);
    }
    a1->f0x490_64 = 0;
    v38 = (struct s_1454925a0_35 *)a1->f0x2d0_64;
    if (v38 != NULL) {
        v39 = atomic_add32((uint64_t)&v38->f0x8_32, 0xffffffff);
        if (v39 == 1) {
            VCALL(v38, 1)(v38);
            v40 = atomic_add32((uint64_t)&v38->f0xc_32, 0xffffffff);
            if (v40 == 1) {
                VCALL(v38, 2)(v38);
            }
        }
    }
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 648)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 624)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)a1)) + 496)));
    if (a1->f0x152_16 != 0) {
        v41 = a1->f0x148_64;
        if (v41 != 0) {
            sub_144d9c130(v41);
        }
    }
    ((struct class_1463c0918 *)((struct class_1463c0918 *)((uint64_t)a1 + 296)))->dtor();
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
