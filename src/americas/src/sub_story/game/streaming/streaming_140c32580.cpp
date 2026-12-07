#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c32580.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140048420.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/peds/peds_140263ed0.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/task/ai_1409ad580.h"
#include "americas/src/sub_story/game/audio/audio_1412ce920.h"
#include "americas/src/sub_story/game/audio/audio_142034090.h"
#include "americas/src/sub_story/game/physics/physics_1420ae8b0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0b0.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void *sub_140c32580(uint32_t a1, struct s_140c32580_1 *a2, void *a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v4, v5, v6, v7, v10, v13, v14;
    struct s_140c32580_32 *v2;
    uint32_t v3, v9;
    bool v8;
    void *v11, *v12;
    struct s_1420ae8b0_0 *v15;
    uint32_t local_34;

    v1 = *(uint64_u *)a3;
    if (v1 != 0) {
        local_34 = 0x3fffff;
        if (sub_1400bf810(v1, &local_34, 0) == 0) {
            return NULL;
        }
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9ec960));
        v3 = a5;
        v4 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v2->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v2->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v10 = v2->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v2->f0x30_32;
                v11 = (void *)v2->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v2->f0x8_32 * (uint32_t)v4;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v12);
                }
                ((struct class_14646fb50 *)((struct class_14646fb50 *)v12))->ctor(a1, a2, a3);
                ((struct class_14646fb50 *)((struct class_14646fb50 *)v12))->vf9(local_34);
                *(uint16_u *)(((char *)(v12)) + 136) = a2->f0x88_16;
                v13 = sub_1401df070(a2->f0xbc_32);
                v14 = sub_1401df050(v3, (uint32_t)v13);
                if ((uint32_t)v14 == -1) {
                    v14 = a2->f0xbc_32;
                }
                *(uint32_u *)(((char *)(v12)) + 188) = v14;
                if (a4 != 0) {
                    sub_14509c0b0(v12, a2->f0xa0_32, 0, 0);
                }
                v15 = (struct s_1420ae8b0_0 *)sub_145162130(a2->f0x9c_32);
                if (v15 != NULL) {
                    sub_1420ae8b0(v15, ((struct class_14646fb50 *)(v12)));
                }
                sub_1409ad8f0(((struct s_1409ad8f0_0 *)(v12)));
                if ((uint8_t)sub_1401de5e0(a2, 0) == 0) {
                    return v12;
                }
                sub_1412ce920(((struct class_1462e68f0 *)(v12)), 0);
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}
