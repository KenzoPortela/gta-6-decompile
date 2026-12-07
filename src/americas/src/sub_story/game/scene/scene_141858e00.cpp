#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141858e00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0140.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_140216ca0.h"
#include "americas/src/sub_story/game/stats/stats_140b4a300.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14153c960.h"
#include "americas/src/sub_story/game/renderer/renderer_1417862a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141786510.h"
#include "americas/src/sub_story/game/renderer/renderer_1417865c0.h"
#include "americas/src/sub_story/game/peds/peds_1419667b0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cbd10.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f95310.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_141858e00(struct s_141858e00_0 *a1, struct s_141858f90_0 *a2, struct s_1432cbd10_2 *a3)
{
    uint8_t local_40[28];

    sub_141858f90(a2);
    ((struct class_1463e3e00 *)((struct class_1463e3e00 *)local_40))->ctor();
    *(uint32_u *)&local_40[16] = a1->f0x10_32;
    *(uint32_u *)&local_40[12] = 1;
    *(uint32_u *)&local_40[24] = 0;
    sub_141858e60(((struct s_141858e60_0 *)(local_40)), a2, a3);
    return 0;
}

int32_t sub_141858e60(struct s_141858e60_0 *a1, void *a2, struct s_1432cbd10_2 *a3)
{
    sub_141858ef0(a1->f0xc_32, ((uint64_t)(a2)), a3, a1->f0x10_32, a1->f0x18_32);
    return 0;
}

struct class_1463e3e00 *class_1463e3e00::ctor()
{
    ((struct class_1463e3d60 *)((struct class_1463e3d60 *)this))->ctor();
    this->vt = ((struct class_1463e3e00_vtbl *)((void *)&g_1463e3e00));
    this->f0x10_32 = 0;
    this->f0x14_64 = 0x3f800000;
    return this;
}

struct class_1463e3d60 *class_1463e3d60::ctor()
{
    this->vt = ((struct class_1463e3d60_vtbl *)((void *)&g_1463e3d60));
    this->f0x8_64 = 0;
    return this;
}

void sub_141858ef0(uint32_t a1, uint64_t a2, struct s_1432cbd10_2 *a3, uint32_t a4, uint32_t a5)
{
    uint128_t v1;
    void *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_144f95310_0 *v5;

    v1 = a5;
    v2 = (void *)sub_1432cbd10(a1, a2, a3);
    if (v2 != NULL) {
        v3 = VCALL(v2, 36)(v2);
        v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14a95df30 + 192);
        if (v4 != 255) {
            v5 = ((struct s_14153c960_0 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
            if (v5 != NULL) {
                sub_144f95310(v5, a4, v1); return;
            }
        }
    }
    return;
}

int32_t sub_141858f60(struct s_141858f60_0 *a1, void *a2, struct s_1432cbd10_2 *a3)
{
    sub_141858ef0(a1->f0xc_32, ((uint64_t)(a2)), a3, a1->f0x10_32, a1->f0x14_32);
    return 0;
}

void sub_141858f90(struct s_141858f90_0 *a1)
{
    uint32_t v1, v14, v16, v17, v18, v25, v28, v29;
    struct s_141858f90_32 *v2;
    uint8_t v3, v7, v21, v22, v37, v38;
    struct s_141858f90_33 *v4;
    struct s_141858f90_34 *v5;
    uint64_t v6, v12, v20, v23, v26, v30, v31, v32, v33, v34, v36;
    struct s_1417865c0_0 *v8;
    struct s_141858f90_35 *v9;
    struct s_141858f90_36 *v10;
    struct s_141858f90_37 *v11;
    struct s_141858f90_39 *v13;
    struct s_141858f90_38 *v15;
    struct s_141858f90_40 *v19;
    void *v24, *v35;
    struct s_141858f90_41 *v27;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141858f90_32 *)sub_1450da490(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_141858f90_33 *)v2->f0xb48_64;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0x7c_32 != 0;
        }
    }
    v5 = (struct s_141858f90_34 *)sub_144f3a1d0(v1);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = sub_14255e6c0(v5->f0x644_32, ((struct s_1400668b0_32 *)(v5->f0x648_64)));
    }
    v7 = v3 | (uint8_t)v6;
    if ((((uint8_t)sub_141786370(a1) ^ 1) | v7) != 0) {
        return;
    }
    v8 = (struct s_1417865c0_0 *)sub_144eda820(v1);
    v9 = (struct s_141858f90_35 *)sub_1450e1520(v1);
    if (((v9 == NULL) | (v8 == NULL)) != 0) {
        return;
    }
    v10 = (struct s_141858f90_36 *)sub_140216ca0(((struct s_140216ca0_0 *)(((char *)((void *)v9)) + 88)), 0x6378d9b9, 1);
    v11 = (struct s_141858f90_37 *)v10->f0x8_64;
    if (v11 == NULL) {
        v12 = __clobbered_r8;
        v13 = NULL;
    } else {
        v14 = v11->f0x18_32;
        if (v14 == 0x1ffff) {
            v12 = v14;
            v13 = NULL;
        } else {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v16 = v14 & 0x1ffff;
            v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2));
            if ((~v17 & v15->f0x30_32) != 0) {
                v12 = v14;
                v13 = NULL;
            } else {
                v18 = v14 & 0xfffe0000;
                if ((v17 & 0x7fe0000) != v18) {
                    v12 = v18;
                    v13 = NULL;
                } else {
                    v12 = v18;
                    v13 = (struct s_141858f90_39 *)(v16 * v15->f0x8_32 + v15->f0x0_64);
                }
            }
        }
    }
    v19 = (struct s_141858f90_40 *)v10->f0x0_64;
    if (v19 == NULL) {
        v20 = v9->f0x88_64;
        v21 = v20 != v9->f0x90_64;
        v22 = 0;
        v23 = (v12 & 0xffffffffffffff00) | 1;
        v24 = NULL;
    } else {
        v25 = v19->f0x18_32;
        if (v25 == 0x1ffff) {
            v26 = v9->f0x88_64;
            v21 = v26 != v9->f0x90_64;
            v22 = 0;
            v23 = (v12 & 0xffffffffffffff00) | 1;
            v24 = NULL;
        } else {
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
            v28 = v25 & 0x1ffff;
            v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
            if ((~v29 & v27->f0x30_32) != 0) {
                v30 = v28;
                v31 = v9->f0x88_64;
                v21 = v31 != v9->f0x90_64;
                v22 = 0;
                v23 = (v30 & 0xffffffffffffff00) | 1;
                v24 = NULL;
            } else if ((v29 & 0x7fe0000) != (v25 & 0xfffe0000)) {
                v32 = v28;
                v33 = v9->f0x88_64;
                v21 = v33 != v9->f0x90_64;
                v22 = 0;
                v23 = (v32 & 0xffffffffffffff00) | 1;
                v24 = NULL;
            } else {
                v34 = v9->f0x88_64;
                v35 = (void *)v27->f0x0_64;
                v21 = v34 != v9->f0x90_64;
                if (v35 == NULL) {
                    v36 = v28;
                    v22 = 0;
                    v23 = (v36 & 0xffffffffffffff00) | 1;
                    v24 = NULL;
                } else {
                    v24 = ((char *)(v35)) + v28 * v27->f0x8_32;
                    v22 = *(uint8_t *)(((char *)(v24)) + 52) & 1;
                    v23 = 0;
                }
            }
        }
    }
    if (v13 == NULL) {
        v37 = 0;
    } else {
        v37 = v13->f0x34_8 & 1;
    }
    if (v22 != 0) {
        v38 = 1;
    } else {
        v38 = (uint8_t)v23 & v21 & v37;
    }
    local_2c = 0;
    local_30 = 0;
    sub_1419667b0(a1, ((uint64_t)(v24)), &local_2c, &local_30, 0);
    sub_1417865c0(v8, v38, local_2c, local_30);
    sub_141786510(a1->f0x9c_32, v38);
    return;
}
