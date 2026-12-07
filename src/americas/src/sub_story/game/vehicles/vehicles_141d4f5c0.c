#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4f5c0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/audio/audio_1411a3ea0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0bc0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145b18d40.h"

int32_t sub_141d4f5c0(struct s_141d4f5c0_0 *a1)
{
    uint16_t v1;
    bool v2;
    uint64_t v3, v6, v7;
    uint32_t v4, v9;
    void *v5;
    struct s_141d4f5c0_33 *v8;
    struct s_141d4f5c0_34 *v10;
    uint8_t local_108[126];
    uint8_t local_88[72];

    v1 = a1->f0x298_16;
    v2 = ((uint8_t)v1 & 0x10) == 0;
    if (!v2) {
        v3 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v3 != 0) {
            v4 = a1->f0xc4_32;
            if (v4 != 0) {
                v5 = (void *)a1->f0xc8_64;
                v6 = (uint64_t)v4 << 3;
                v7 = 0;
                do {
                    v8 = *(ptr_u *)(*(uint64_u *)(v5 + v7) + 248);
                    if (v8 == NULL) goto continue_b7;
                    v9 = v8->f0x9c_32;
                    if (sub_144de6230(v9) == v3 || v8->f0x30_8 == 2) {
                        v10 = (struct s_141d4f5c0_34 *)sub_1450da490(v9);
                        if (v10 == NULL || v10->f0xc20_32 == 0) goto continue_b7;
                        if (a1->f0x2bc_32 != 0) goto L_b9;
                        sub_140ae4a50(local_108);
                        sub_145071840(local_88);
                        sub_145224ba0(local_88, v3, 0);
                        *(uint32_u *)&local_108[8] = 0;
                        *(uint8_t *)&local_108[125] = *(uint8_t *)&local_108[125] | 8;
                        *(uint8_t *)&local_108[124] = (uint8_t)sub_1451d0bc0(v3);
                        a1->f0x2bc_32 = (uint32_t)sub_1400b9980(local_108);
                        goto L_b9;
                    }
                continue_b7:
                    v7 = v7 + 8;
                } while (v6 != v7);
            }
        }
    }
    if (a1->f0x2bc_32 != 0) {
        sub_1411a3ea0((void *)a1 + 700, 0);
        a1->f0x2bc_32 = 0;
    }
L_b9:
    if (v2) {
        sub_145b18d40(a1);
    }
    return ((uint32_t)v1 & 0x10) >> 4;
}
