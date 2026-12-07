#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142711ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/vfx/vfx_1424fb3b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/text/text_144fc0fb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

struct class_1462a41e0 *class_1462a41e0::ctor()
{
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a41e0_vtbl *)((void *)&g_1462a41e0));
    this->f0x10_32 = 656;
    return this;
}

int32_t sub_142712020(void)
{
    return 30;
}

uint64_t class_1462a41e0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3, struct s_140001440_32 *a4)
{
    struct s_142712030_32 *v1, *v11;
    uint32_t v2, v6, v7, v10, v13, v15, v20, v21, v22, v24, v28, v29, v31;
    uint64_t v3, v5, v14, v16, v18, v19, v25, v27;
    struct s_142712030_35 *v4;
    uint8_t v8, v12;
    struct s_142712030_33 *v9;
    struct s_142712030_37 *v17;
    void *v23;
    struct s_142712030_36 *v26;
    struct s_142712030_34 *v30;

    a3->f0x0_32 = 3;
    a2->f0x16c_8 = a2->f0x16c_8 | 4;
    v1 = (struct s_142712030_32 *)sub_1404e2c40(this->f0xf4_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_140888210(a3, v1);
    v2 = a2->f0x130_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v1) {
        v8 = v1->f0x30_8;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3))));
        v10 = (uint32_t)(((uint64_t)v1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        a2->f0x130_32 = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    }
    if (a4 != NULL) {
        if (sub_144e58980(a4->f0x9c_32) == (uint64_t)v1) {
            a2->f0x16c_8 = a2->f0x16c_8 | 2;
        }
    }
    v11 = (struct s_142712030_32 *)sub_145234970(v1, 0, 0);
    if (v11 == NULL) {
        v12 = v1->f0x30_8;
        a4 = (struct s_142712030_3 *)(((uint64_t)a4 & 0xffffffffffffff00) | v12);
        v13 = v1->f0x9c_32;
        v11 = (struct s_142712030_32 *)sub_144fc0fb0(v12, v13);
        if (v11 == NULL) {
            if (v12 == 2) {
                v14 = sub_144eb3780(v13);
                if (v14 != 0) {
                    v11 = (struct s_142712030_32 *)sub_14503f360(((struct s_1404e0980_0 *)(v14 + 64)));
                    if (v11 != NULL) goto L_b9;
                }
            }
            v15 = a2->f0x118_32;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 != 0x1ffff) {
                v17 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
                if (v17 == NULL) {
                    v18 = 0;
                    v19 = v15;
                } else {
                    v20 = v17->f0x30_32;
                    v21 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
                    v22 = ((v15 >> 22) ^ ((v21 >> 17) & 0x3ff)) | ((v21 & v20) ^ v20);
                    v18 = v22 == 0 ? v17->f0x8_32 * (uint32_t)v16 + v17->f0x0_64 : 0;
                    v19 = v22;
                }
            } else {
                v18 = 0;
                v19 = v15;
            }
            if (v18 == (uint64_t)v1) {
                return v19;
            }
            v23 = ((char *)((void *)a2)) + 280;
            goto L_b22;
        }
    }
L_b9:
    v24 = a2->f0x118_32;
    v25 = (uint64_t)v24 & 0x1ffff;
    if (v25 != 0x1ffff) {
        v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v24 >> 17) & 0x1f) << 3))));
        if (v26 == NULL) {
            v27 = 0;
        } else {
            v28 = v26->f0x30_32;
            v29 = *(uint32_u *)(v26->f0x28_64 + (v25 << 2));
            v27 = (((v24 >> 22) ^ ((v29 >> 17) & 0x3ff)) | ((v29 & v28) ^ v28)) == 0 ? v26->f0x8_32 * (uint32_t)v25 + v26->f0x0_64 : 0;
        }
    } else {
        v27 = 0;
    }
    if (v27 == (uint64_t)v11) {
        return (uint64_t)v11;
    }
    a4 = (struct s_142712030_3 *)(((uint64_t)a4 & 0xffffffffffffff00) | v11->f0x30_8);
    v1 = v11;
    v23 = ((char *)((void *)a2)) + 280;
L_b22:
    v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)(uint8_t)(uint64_t)a4 << 3))));
    v31 = (uint32_t)(((uint64_t)v1 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
    *(uint32_u *)v23 = (((uint32_t)(uint8_t)(uint64_t)a4 & 0x1f) << 17) | v31 | ((*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) << 5) & 0xffc00000);
    return v31;
}

struct class_1462a41e0 *class_1462a41e0::vf140()
{
    struct class_1462a41e0 *v1;

    v1 = (struct class_1462a41e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a41e0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

struct class_1462a41e0 *class_1462a41e0::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_1462a41e0_vtbl *)((void *)&g_1462a41e0));
    this->f0x10_32 = 656;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}
