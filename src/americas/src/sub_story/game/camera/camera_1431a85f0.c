#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1431a85f0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_140174bd0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6b50.h"
#include "americas/src/sub_story/game/system/system_14037f560.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/vfx/vfx_144089bd0.h"
#include "americas/src/sub_story/game/vfx/vfx_144090b10.h"
#include "americas/src/sub_story/game/network/network_144d9daf0.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db10.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/audio/audio_14504dbc0.h"

void *sub_1431a85f0(struct s_144d9e2f0_0 *a1)
{
    struct s_144d9db10_0 *v1;
    void *v2;
    struct s_1431a85f0_32 *v3;
    uint64_t v4;
    uint64_t local_10;

    sub_144debac0(&local_10, sub_144d9e2f0(a1, 0x1f2ddeee));
    v1 = (struct s_144d9db10_0 *)local_10;
    if ((uint8_t)sub_144d9db10(v1) == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_1431a85f0_32 *)sub_144d9daf0(v1);
        v4 = v3->f0x18_64;
        v2 = (void *)(v4 != 1 ? v4 + (uint64_t)v3 + 24 : 0);
    }
    return v2;
}

void sub_1431a8650(struct s_14408efb0_0 *a1)
{
    struct s_1431a8650_32 *v1;
    struct s_1431a8650_33 *v2;
    uint32_t v3, v4, v5, v7, v8, v12, v18;
    uint64_t v6, v9, v10, v11, v13, v14, v15, v16, v17;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = (struct s_1431a8650_32 *)sub_1431a85f0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1431a8650_33 *)sub_140200900(a1);
    v3 = v1->f0x24_32;
    v4 = v1->f0x14_32;
    if (((v3 | v4) & 0x7fffffff) == 0) {
        sub_14408f020(a1, 0x1f2ddeee);
        return;
    }
    v5 = v4 & 0x7fffffff;
    v6 = 0;
    v7 = v3;
    v8 = v4;
    do {
        if (v6 >= v5) {
            v9 = v1->f0x28_64;
            v10 = ((uint64_t)((uint32_t)v6 - v5) << 5) + (v9 != 1 ? v9 + (uint64_t)&v1->f0x28_64 : 0);
        } else {
            v11 = v1->f0x18_64;
            v10 = (v11 != 1 ? v11 + (uint64_t)&v1->f0x18_64 : 0) + v6 * 12;
        }
        if (v10 == 0) goto continue_b15;
        v12 = *(uint32_u *)v10;
        if (v12 == 0) goto continue_b15;
        local_6c = v12;
        if (v2 == NULL) {
            sub_1431a87e0(local_68);
            sub_1404610e0(local_68, 0xbec63cf4);
            v2 = (struct s_1431a8650_33 *)(sub_14408efb0(a1, local_68) + 16);
            sub_14504dbc0(local_68);
        }
        v13 = v2->f0x8_64;
        v14 = v13 != 1 ? v13 + (uint64_t)v2 + 8 : 0;
        v15 = (uint64_t)v2->f0x4_32 & 0x7fffffff;
        if (v15 == 0) {
            sub_140174bd0(v2, &local_6c);
            v7 = v1->f0x24_32;
            v8 = v1->f0x14_32;
        } else {
            v16 = v15 << 2;
            v17 = 0;
            while (*(uint32_u *)(v14 + v17) != v12) {
                v17 = v17 + 4;
                if (v16 == v17) {
                    sub_140174bd0(v2, &local_6c);
                    break;
                }
            }
            v7 = v1->f0x24_32;
            v8 = v1->f0x14_32;
        }
    continue_b15:
        v6 = v6 + 1;
        v18 = v8 & 0x7fffffff;
        v5 = v18;
    } while (v6 < (v7 & 0x7fffffff) + v5);
    sub_14408f020(a1, 0x1f2ddeee);
    return;
}

uint64_t sub_1431a87e0(struct s_144090b10_0 *a1)
{
    return sub_144090b10(a1, 0, 33);
}
