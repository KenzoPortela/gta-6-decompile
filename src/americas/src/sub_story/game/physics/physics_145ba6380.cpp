#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145ba6380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/streaming/streaming_141980ca0.h"
#include "americas/src/sub_story/game/camera/camera_141b8db30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"
#include "americas/src/sub_story/game/physics/physics_145e6dd30.h"

int32_t sub_145ba6380(struct s_145ba6380_0 *a1)
{
    uint32_t v1, v4, v5, v7, v8, v10, v11, v13;
    struct s_14598fe20_1 *v2;
    struct s_145ba6380_32 *v3;
    struct s_145ba6380_33 *v6;
    struct s_145ba6380_35 *v9;
    void *v12, *v17;
    struct s_145e6dd30_0 *v14;
    struct s_145ba6380_34 *v15;
    struct class_1463bf710 *v16;
    uint64_t local_28;

    v1 = a1->f0x158_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_14598fe20_1 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_145ba6380_33 *)sub_140b961e0(a1->f0x150_32);
    if (v2 == NULL || v6 == NULL) {
        v7 = a1->f0x154_32;
        if (v7 == 0x1ffff) {
            v8 = *(uint32_u *)&g_14abbef40;
            a1->f0x104_32 = v8;
            return v8;
        }
        v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v10 = v7 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if ((~v11 & v9->f0x30_32) != 0) {
            v8 = *(uint32_u *)&g_14abbef40;
            a1->f0x104_32 = v8;
            return v8;
        }
        if ((v11 & 0x7fe0000) == (v7 & 0xfffe0000)) {
            v12 = (void *)v9->f0x0_64;
            if (v12 != NULL) {
                v13 = *(uint32_u *)(((char *)(v12)) + v10 * v9->f0x8_32 + 156);
                if ((uint8_t)sub_144f680e0(v13) != 0) {
                    v14 = ((struct s_1402b2330_0 *)(*(ptr_u *)(((char *)(sub_1453c0100(v13))) + 24)));
                    sub_141b8db30(&local_28);
                    sub_145e6dd30(v14, local_28);
                    a1->f0x139_8 = 1;
                }
            }
        }
    } else {
        if (a1->f0x138_8 != 0) {
            v8 = *(uint32_u *)&g_14abbef40;
            a1->f0x104_32 = v8;
            return v8;
        }
        v15 = (struct s_145ba6380_34 *)sub_144da10f0(v6->f0x9c_32);
        if (v15 != NULL) {
            if (sub_144eb7510(((struct class_146628a10 *)(v15->f0x650_64)), 347) == 0) {
                v16 = (struct class_1463bf710 *)sub_14130ca10();
                if (v16 != NULL) {
                    ((struct class_1463bf710 *)(v16))->ctor(v2, 0x10004, 0);
                    v17 = (void *)v15->f0x658_64;
                    VCALL(v17, 8)(v17, v16, 1);
                    VCALL(&v15->f0x640_64, 5)(((char *)((void *)v15)) + 1600);
                    a1->f0x138_8 = 1;
                }
            }
        }
    }
    v8 = *(uint32_u *)&g_14abbef40;
    a1->f0x104_32 = v8;
    return v8;
}
