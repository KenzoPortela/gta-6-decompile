#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442b6d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2c90.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/network/network_1420bdf00.h"
#include "americas/src/sub_story/game/camera/camera_1442b6ec0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void class_1465cef20::vf15()
{
    void *v1;
    uint64_t v2, v3, v4, v12;
    struct s_1442b6d10_32 *v5;
    struct s_1442b6d10_33 *v6;
    uint32_t v7, v11;
    struct s_1442b6d10_34 *v8;
    struct s_1442b6d10_35 *v9;
    struct s_1442b6d10_36 *v10;
    uint8_t local_60[20];
    uint8_t local_48[32];

    sub_144e71130(this->f0x68_32);
    this->f0x6e_16 = 0;
    this->f0x70_32 = 0;
    v1 = (void *)this->f0x50_64;
    if (v1 != NULL) {
        memset(v1, 0, (uint32_t)this->f0x6c_16 << 6);
        if (this->f0x6c_16 != 0) {
            v2 = 0;
            v3 = 42;
            do {
                v2 = v2 + 1;
                v4 = this->f0x50_64 + v3;
                *(uint64_u *)(v4 - 10) = 0xffffffff00000000;
                *(uint8_t *)v4 = 0;
                *(uint16_u *)(v4 - 2) = 0xffff;
                v3 = v3 + 64;
            } while (v2 < this->f0x6c_16);
        }
    }
    v5 = (struct s_1442b6d10_32 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    sub_1420bdf00(this);
    v6 = (struct s_1442b6d10_33 *)sub_144dd7540(v5->f0x9c_32);
    if (v6 != NULL) {
        v6->f0x635_8 = 0;
        v7 = v5->f0x9c_32;
        v8 = (struct s_1442b6d10_34 *)sub_144d9f7c0(v7);
        if (v8 != NULL) {
            v9 = (struct s_1442b6d10_35 *)v8->f0x1eb0_64;
            if (v9 != NULL) {
                if (v6->f0x650_64 == 0) {
                    if ((uint8_t)sub_144e23920(v7) != 0) {
                        v6->f0x650_64 = v9->f0x78_64;
                    } else if ((uint8_t)sub_144db7b40(v7) != 0) {
                        v6->f0x650_64 = v9->f0x78_64;
                    }
                }
                if (this->f0x7e_8 == 1 && v9->f0xe8_32 == 0x981f195b) {
                    v6->f0x634_8 = 0;
                    v6->f0x638_32 = *(uint32_u *)&g_14abbef40;
                }
            }
        }
    }
    v10 = (struct s_1442b6d10_36 *)sub_144dd7510(v5->f0x9c_32);
    if (v10 != NULL && this->f0x7c_8 != 0 && v10->f0x30_8 == 2) {
        v11 = this->f0x88_32;
        *(ptr_u *)local_60 = v5;
        *(ptr_u *)&local_60[8] = v10;
        *(ptr_u *)local_48 = local_60;
        *(ptr_u *)&local_48[8] = (void *)sub_1442b6ec0;
        *(ptr_u *)&local_48[16] = (void *)sub_141b7b630;
        *(uint32_u *)&local_60[16] = v11;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
        v12 = ((uint64_t)(sub_1451cada0(v5->f0x9c_32)));
        if (v12 != 0) {
            sub_140fc2cd0(((struct s_140fc2ce0_0 *)(v12 + 5968)), 2);
        }
    }
    return;
}
