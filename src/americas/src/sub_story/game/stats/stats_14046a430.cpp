#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14046a430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/camera/camera_1401379f0.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/renderer/renderer_140204a10.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da2d90.h"
#include "americas/src/sub_story/game/scene/scene_144da2e30.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/peds/peds_144eb7570.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe2e0.h"
#include "americas/src/sub_story/game/audio/audio_1450c0ef0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3410.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"
#include "americas/src/sub_story/game/peds/peds_145296530.h"
#include "americas/src/sub_story/game/peds/peds_145296600.h"

uint64_t class_14633dd80::vf4(struct s_1406947a0_33 *a2)
{
    return sub_14046a440(a2, this);
}

uint64_t sub_14046a440(struct s_144ffe2e0_0 *a1, struct class_14633dd80 *a2)
{
    struct class_14633bac0 *v1;

    v1 = (struct class_14633bac0 *)sub_144e96700(((struct s_141035750_0 *)(&g_147c17b80)));
    if (v1 == NULL) {
        v1 = (struct class_14633bac0 *)sub_144fac3c0(((struct class_1461ecb50 *)(sub_144fc99c0(0, 0))), 48, 16);
    }
    ((struct class_14633bac0 *)(v1))->ctor(a1, a2);
    return sub_144ffe2e0(a1, ((struct class_14633b830 *)(v1)), __noarg, __noarg);
}

struct class_14633bac0 *class_14633bac0::ctor(void *a2, struct class_14633dd80 *a3)
{
    ((struct class_14633b830 *)((struct class_14633b830 *)this))->ctor(a2, ((struct class_14633bfc0 *)(a3)));
    this->vt = ((struct class_14633bac0_vtbl *)((void *)&g_14633bac0));
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    sub_14046a4f0(this);
    return this;
}

void sub_14046a4f0(struct class_14633bac0 *a1)
{
    struct s_14046a4f0_32 *v1;
    struct s_144e3f570_0 *v2;
    struct s_14046a4f0_33 *v3, *v5;
    uint32_t v4, v11;
    struct s_144e2ac90_0 *v6;
    struct s_14046a4f0_34 *v7;
    struct s_144e2abb0_3 *v8;
    struct class_14669aff0 *v9;
    struct s_14046a4f0_35 *v10;
    uint64_t local_20;

    v1 = (struct s_14046a4f0_32 *)sub_144db7870(((void *)(a1->f0x8_64)));
    v2 = (struct s_144e3f570_0 *)sub_144f97130(64);
    if (v2 == NULL) {
        sub_140433170(&local_20);
    } else {
        sub_144e3f570(v2);
        sub_1400f2130(&local_20, v2);
    }
    v3 = (struct s_14046a4f0_33 *)a1->f0x18_64;
    a1->f0x18_64 = local_20;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
    }
    sub_14521d420(((struct s_140034e90_1 *)(a1->f0x18_64)), ((struct s_140075a70_38 *)(v1->f0x88_64)), 0, 0, 1);
    v5 = (struct s_14046a4f0_33 *)a1->f0x18_64;
    v6 = (struct s_144e2ac90_0 *)v1->f0xa8_64;
    v5->f0x10_64 = (uint64_t)v6;
    v7 = (struct s_14046a4f0_34 *)v1->f0x80_64;
    if (v7 != NULL) {
        v8 = (struct s_144e2abb0_3 *)v7->f0x40_64;
        if (v8 != NULL) {
            sub_144e2abb0(v6, ((char *)((void *)a1)) + 32, ((struct s_140075a70_38 *)(v5->f0x8_64)), v8);
        }
    }
    v9 = (struct class_14669aff0 *)sub_1401379f0(80);
    if (v9 == NULL) {
        sub_140433170(&local_20);
    } else {
        ((struct class_146209118 *)((struct class_146209118 *)v9))->ctor_14();
        v9->f0x10_32 = 1;
        v9->vt = ((struct class_14669aff0_vtbl *)((void *)&g_14669aff0));
        sub_1450c0ef0(((struct s_14003bdc0_0 *)(((char *)((void *)v9)) + 24)), 1);
        v9->f0x48_16 = 0;
        sub_1400f2130(&local_20, v9);
    }
    v10 = (struct s_14046a4f0_35 *)a1->f0x28_64;
    a1->f0x28_64 = local_20;
    if (v10 != NULL) {
        v11 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
        if (v11 == 1) {
            VCALL(v10, 0)(v10, 1);
        }
    }
    sub_14046a660(a1); return;
}

void *sub_14046a660(struct class_14633bac0 *a1)
{
    void *v1;
    uint8_t v2, v6, v8, v10, v12;
    struct s_14046a660_32 *v3;
    struct s_14046a8c0_3 *v4;
    uint64_t v5;
    struct s_14046a660_34 *v7;
    struct s_14046a660_35 *v9;
    struct s_14046a660_36 *v11;
    struct s_14046a660_37 *v13;

    sub_14046a970(a1);
    v1 = (void *)a1->f0x8_64;
    v2 = *(uint8_t *)(((char *)(v1)) + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
    if (v2 != 30) {
        v3 = ((struct s_14046a660_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v2 << 3) + 160)));
        if (v3 != NULL && (v3->f0x12_8 & 4) == 0) {
            sub_144ffb190(((struct s_14003bdc0_0 *)(v3->f0x18_64 + 224)), 0xc8230553, ((struct s_140034e90_1 *)(a1->f0x18_64)), 0);
            sub_145296530(((struct s_14003bdc0_0 *)(v3->f0x18_64 + 224)), 0x13cad1c0, ((struct class_14667eb80 *)(a1->f0x28_64)));
            v1 = (void *)a1->f0x8_64;
            if (*(uint8_t *)(*(uint64_u *)v1 + 48) == 3) {
                v4 = (struct s_14046a8c0_3 *)sub_140204b50(0x34d90761, 0x8a44c8c6);
                sub_14046a8a0(((struct s_14003bdc0_0 *)(v3->f0x18_64 + 224)), 0x53ebce02, v4);
                v1 = (void *)a1->f0x8_64;
            }
        }
    }
    v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
    v6 = *(uint8_t *)(((char *)(v1)) + v5 + 26);
    if (v6 != 30) {
        v7 = ((struct s_14046a660_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v6 << 3) + 160)));
        if (v7 != NULL && (v7->f0x12_8 & 4) == 0) {
            sub_144ffb190(((struct s_14003bdc0_0 *)(v7->f0x18_64 + 224)), 0xc8230553, ((struct s_140034e90_1 *)(a1->f0x18_64)), 0);
            sub_145296530(((struct s_14003bdc0_0 *)(v7->f0x18_64 + 224)), 0x13cad1c0, ((struct class_14667eb80 *)(a1->f0x28_64)));
            v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
            v1 = (void *)a1->f0x8_64;
        }
    }
    v8 = *(uint8_t *)(((char *)(v1)) + v5 + 27);
    if (v8 != 30) {
        v9 = ((struct s_14046a660_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v8 << 3) + 160)));
        if (v9 != NULL && (v9->f0x12_8 & 4) == 0) {
            sub_144ffb190(((struct s_14003bdc0_0 *)(v9->f0x18_64 + 224)), 0xc8230553, ((struct s_140034e90_1 *)(a1->f0x18_64)), 0);
            sub_145296530(((struct s_14003bdc0_0 *)(v9->f0x18_64 + 224)), 0x13cad1c0, ((struct class_14667eb80 *)(a1->f0x28_64)));
            v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
            v1 = (void *)a1->f0x8_64;
        }
    }
    v10 = *(uint8_t *)(((char *)(v1)) + v5 + 28);
    if (v10 != 30) {
        v11 = ((struct s_14046a660_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v10 << 3) + 160)));
        if (v11 != NULL && (v11->f0x12_8 & 4) == 0) {
            sub_144ffb190(((struct s_14003bdc0_0 *)(v11->f0x18_64 + 224)), 0xc8230553, ((struct s_140034e90_1 *)(a1->f0x18_64)), 0);
            sub_145296530(((struct s_14003bdc0_0 *)(v11->f0x18_64 + 224)), 0x13cad1c0, ((struct class_14667eb80 *)(a1->f0x28_64)));
            v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
            v1 = (void *)a1->f0x8_64;
        }
    }
    v12 = *(uint8_t *)(((char *)(v1)) + v5 + 29);
    if (v12 != 30) {
        v13 = ((struct s_14046a660_32 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v12 << 3) + 160)));
        if (v13 != NULL && (v13->f0x12_8 & 4) == 0) {
            sub_144ffb190(((struct s_14003bdc0_0 *)(v13->f0x18_64 + 224)), 0xc8230553, ((struct s_140034e90_1 *)(a1->f0x18_64)), 0);
            return ((void *)(sub_145296530(((struct s_14003bdc0_0 *)(v13->f0x18_64 + 224)), 0x13cad1c0, ((struct class_14667eb80 *)(a1->f0x28_64)))));
        }
    }
    return v1;
}

void sub_14046a8a0(struct s_14046a8c0_0 *a1, uint32_t a2, struct s_14046a8c0_3 *a3)
{
    uint64_t local_8;

    local_8 = 0;
    sub_14046a8c0(a1, a2, ((struct s_140005030_32 *)(&local_8)), a3);
    return;
}

void sub_14046a8c0(struct s_14046a8c0_0 *a1, uint32_t a2, struct s_14046a8c0_2 *a3, struct s_14046a8c0_3 *a4)
{
    struct s_14046a8c0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;

    v1 = (struct s_14046a8c0_32 *)sub_144da2d90(a1, a2, 30, 8);
    v1->f0x10_64 = (uint64_t)a4;
    if (a4 != NULL) {
        v2 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
        v1->f0xd_8 = v1->f0xd_8 | 0x10;
        a1->f0x2b_8 = a1->f0x2b_8 | 0x10;
    }
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    v1->f0x0_32 = v3;
    v1->f0x4_32 = v4;
    if (((v4 != 0) & (v3 != 0)) == 1) {
        a1->f0x2b_8 = a1->f0x2b_8 | 0x80;
    }
    v5 = sub_144da2ee0(((struct s_1447873a0_32 *)(v1)));
    if (v5 != 0) {
        v6 = ((a1->f0x10_64 + 0x651e95c4d06fbfb1) ^ v5) * 0x9ddfea08eb382d69;
        v7 = ((v6 >> 47) ^ (v5 ^ v6)) * 0x9ddfea08eb382d69;
        a1->f0x10_64 = ((v7 >> 47) ^ v7) * 0x9ddfea08eb382d69;
    }
    return;
}

void sub_14046a970(struct class_14633bac0 *a1)
{
    void *v1, *v5, *v6, *v9, *v10, *v13, *v14, *v17, *v18, *v21, *v22;
    uint64_t v2;
    uint8_t v3, v7, v11, v15, v19;
    struct s_14046a970_32 *v4;
    struct s_14046a970_33 *v8;
    struct s_14046a970_34 *v12;
    struct s_14046a970_35 *v16;
    struct s_14046a970_36 *v20;

    v1 = (void *)a1->f0x8_64;
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
    v3 = *(uint8_t *)(((char *)(v1)) + v2 + 25);
    if (v3 != 30) {
        v4 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v3 << 3) + 160)));
        if (v4 != NULL) {
            v5 = (void *)v4->f0x18_64;
            if (v5 != NULL) {
                v6 = ((char *)(v5)) + 224;
                sub_144eb7570(((struct s_14003bdc0_0 *)(v6)), 0xc8230553, 20);
                sub_144eb7570(((struct s_14003bdc0_0 *)(v6)), 0x13cad1c0, 29);
                sub_144eb7570(((struct s_14003bdc0_0 *)(v6)), 0x53ebce02, 30);
                sub_145296600(((struct s_14003bdc0_0 *)(v6)));
                v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
                v1 = (void *)a1->f0x8_64;
            }
        }
    }
    v7 = *(uint8_t *)(((char *)(v1)) + v2 + 26);
    if (v7 != 30) {
        v8 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v7 << 3) + 160)));
        if (v8 != NULL) {
            v9 = (void *)v8->f0x18_64;
            if (v9 != NULL) {
                v10 = ((char *)(v9)) + 224;
                sub_144eb7570(((struct s_14003bdc0_0 *)(v10)), 0xc8230553, 20);
                sub_144eb7570(((struct s_14003bdc0_0 *)(v10)), 0x13cad1c0, 29);
                sub_144eb7570(((struct s_14003bdc0_0 *)(v10)), 0x53ebce02, 30);
                sub_145296600(((struct s_14003bdc0_0 *)(v10)));
                v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
                v1 = (void *)a1->f0x8_64;
            }
        }
    }
    v11 = *(uint8_t *)(((char *)(v1)) + v2 + 27);
    if (v11 != 30) {
        v12 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v11 << 3) + 160)));
        if (v12 != NULL) {
            v13 = (void *)v12->f0x18_64;
            if (v13 != NULL) {
                v14 = ((char *)(v13)) + 224;
                sub_144eb7570(((struct s_14003bdc0_0 *)(v14)), 0xc8230553, 20);
                sub_144eb7570(((struct s_14003bdc0_0 *)(v14)), 0x13cad1c0, 29);
                sub_144eb7570(((struct s_14003bdc0_0 *)(v14)), 0x53ebce02, 30);
                sub_145296600(((struct s_14003bdc0_0 *)(v14)));
                v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
                v1 = (void *)a1->f0x8_64;
            }
        }
    }
    v15 = *(uint8_t *)(((char *)(v1)) + v2 + 28);
    if (v15 != 30) {
        v16 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v15 << 3) + 160)));
        if (v16 != NULL) {
            v17 = (void *)v16->f0x18_64;
            if (v17 != NULL) {
                v18 = ((char *)(v17)) + 224;
                sub_144eb7570(((struct s_14003bdc0_0 *)(v18)), 0xc8230553, 20);
                sub_144eb7570(((struct s_14003bdc0_0 *)(v18)), 0x13cad1c0, 29);
                sub_144eb7570(((struct s_14003bdc0_0 *)(v18)), 0x53ebce02, 30);
                sub_145296600(((struct s_14003bdc0_0 *)(v18)));
                v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
                v1 = (void *)a1->f0x8_64;
            }
        }
    }
    v19 = *(uint8_t *)(((char *)(v1)) + v2 + 29);
    if (v19 != 30) {
        v20 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v19 << 3) + 160)));
        if (v20 != NULL) {
            v21 = (void *)v20->f0x18_64;
            if (v21 != NULL) {
                v22 = ((char *)(v21)) + 224;
                sub_144eb7570(((struct s_14003bdc0_0 *)(v22)), 0xc8230553, 20);
                sub_144eb7570(((struct s_14003bdc0_0 *)(v22)), 0x13cad1c0, 29);
                sub_144eb7570(((struct s_14003bdc0_0 *)(v22)), 0x53ebce02, 30);
                sub_145296600(((struct s_14003bdc0_0 *)(v22))); return;
            }
        }
    }
    return;
}
