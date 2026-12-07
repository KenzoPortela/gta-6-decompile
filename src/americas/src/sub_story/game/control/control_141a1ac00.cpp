#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1ac00.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/stats/stats_140b4c230.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/physics/physics_1453c08a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145412a40.h"

struct s_141a1ac00_16 *class_1465aac30::vf29()
{
    struct s_141a1ac00_16 *v1;
    struct s_141a1ac00_32 *v2;

    this->f0x6d8_32 = 0;
    this->vt->vf1(this);
    sub_141a1ac60(this);
    v1 = (struct s_141a1ac00_16 *)this->f0x48_64;
    v2 = (struct s_141a1ac00_32 *)v1->f0x10_64;
    if (v2 != NULL) {
        sub_145412a40(((struct s_140b4ce50_0 *)(((char *)((void *)this)) + 1376)), (uint64_t)v2->f0x70_32 | 0xffffffff00000000);
        v1 = (struct s_141a1ac00_16 *)this->f0x48_64;
    }
    v1->f0x1f_8 = v1->f0x1f_8 | 2;
    return v1;
}

void sub_141a1ac60(struct class_1465aac30 *a1)
{
    struct s_141a1ac60_32 *v1;

    if (sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64))) != 0) {
        v1 = (struct s_141a1ac60_32 *)a1->f0x40_64;
        if (v1 != NULL && v1->f0x2a8_64 != 0) {
            sub_141a1aca0(a1); return;
        }
    }
    return;
}

void sub_141a1aca0(struct class_1465aac30 *a1)
{
    struct s_141a1aca0_33 *v1;
    struct s_141a1aca0_34 *v2;
    uint32_t v3, v8, v10, v11, v13, v16, v18;
    void *v4, *v9, *v12, *v17;
    uint64_t v5, v6, v7, v14, v15;
    uint8_t local_38[20];

    v1 = ((struct s_141a1ac00_32 *)(*(ptr_u *)(a1->f0x48_64 + 16)));
    if (v1 == NULL) {
        return;
    }
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 1424)), v1->f0x68_64);
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 1448)), v1->f0x4c_64);
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 1472)), v1->f0x44_64);
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 1496)), v1->f0x54_64);
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 1520)), v1->f0x5c_64);
    sub_14132ad80(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 1544)), 0xcbf884df);
    *(uint64_u *)local_38 = 0;
    *(uint64_u *)&local_38[8] = 0xffffffff00000000;
    *(uint32_u *)&local_38[16] = 0;
    sub_140b4ce50(((struct s_140b4ce50_0 *)(local_38)), (uint64_t)v1->f0x64_32 | 0xffffffff00000000);
    v2 = ((struct s_140014c20_0 *)(*(ptr_u *)local_38));
    if (v2 != NULL) {
        v3 = v2->f0x8_32;
        v4 = ((char *)((void *)a1)) + 1568;
        if (v3 == 0) {
            v5 = 0xffffffff;
        } else if ((int32_t)v3 < 1) {
            v5 = 0xffffffff;
        } else {
            v6 = 0;
            v7 = v3 - 1;
            do {
                v8 = (uint32_t)(v6 + v7) >> 1;
                if (v3 > v8) {
                    v9 = ((char *)((void *)v2)) + ((uint64_t)v8 << 3);
                    v10 = *(uint32_u *)(((char *)(v9)) + 12);
                    if (v10 >= 0xb0b19f84) {
                        if (v10 == 0xb0b19f84) {
                            v5 = *(uint32_u *)(((char *)(v9)) + 16);
                            goto L_b13;
                        }
                        v7 = v8 - 1;
                        continue;
                    }
                }
                v6 = v8 + 1;
            } while ((int32_t)v6 <= (int32_t)v7);
            v5 = 0xffffffff;
        }
    L_b13:
        sub_144f86e10(((struct s_140004c80_0 *)(v4)), v5);
        v11 = v2->f0x8_32;
        v12 = ((char *)((void *)a1)) + 1624;
        if (v11 == 0) {
            v13 = 0xffffffff;
        } else if ((int32_t)v11 < 1) {
            v13 = 0xffffffff;
        } else {
            v14 = 0;
            v15 = v11 - 1;
            do {
                v16 = (uint32_t)(v14 + v15) >> 1;
                if (v11 > v16) {
                    v17 = ((char *)((void *)v2)) + ((uint64_t)v16 << 3);
                    v18 = *(uint32_u *)(((char *)(v17)) + 12);
                    if (v18 >= 0x96437446) {
                        if (v18 == 0x96437446) {
                            v13 = *(uint32_u *)(((char *)(v17)) + 16);
                            goto L_b24;
                        }
                        v15 = v16 - 1;
                        continue;
                    }
                }
                v14 = v16 + 1;
            } while ((int32_t)v14 <= (int32_t)v15);
            v13 = 0xffffffff;
        }
    L_b24:
        sub_144f86e10(((struct s_140004c80_0 *)(v12)), v13);
    }
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2080)), v1->f0xc_64);
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2104)), v1->f0x14_64);
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2128)), v1->f0x1c_64);
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2152)), v1->f0x24_64);
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2176)), v1->f0x2c_64);
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2200)), v1->f0x34_64);
    sub_1453c08a0(((struct s_14132ad80_0 *)(((char *)((void *)a1)) + 2224)), v1->f0x3c_64);
    return;
}
