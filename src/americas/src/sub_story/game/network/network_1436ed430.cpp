#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ed430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c87890.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142fec420.h"
#include "americas/src/sub_story/game/network/network_1436ddf40.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

int8_t class_1464aac10::vf24(struct s_1400016d0_33 *a2)
{
    struct s_1400ff2c0_3 *v1;
    struct s_1436ed430_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v13, v14, v15, v16, v19;
    bool v7, v17;
    uint32_t v8, v18;
    void *v10, *v11, *v20, *v21;
    struct s_1436ed430_33 *v12;

    v1 = (struct s_1400ff2c0_3 *)sub_144fa45a0(((struct class_1464de9c0 *)(this)));
    if (v1 != NULL) {
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_1463b4f30 *)((struct class_1463b4f30 *)v11))->ctor_3(a2, v1);
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v13 = v12->f0x20_64;
                for (;;) {
                    if ((uint32_t)v13 == 0x1fffe) break;
                    v14 = (uint64_t)(uint32_t)v13 << 2;
                    v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
                    v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
                    v17 = v13 == v16;
                    if (v13 == v16) {
                        v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                        v19 = v12->f0x28_64 + v14;
                        *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                        v20 = (void *)v12->f0x0_64;
                        if (v20 == NULL) break;
                        v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
                        if (v12->f0x18_64 != 0) {
                            sub_14004c030(v12, v21);
                        }
                        ((struct class_1463b0070 *)((struct class_1463b0070 *)v21))->ctor(8712, ((struct class_1463b5c60 *)(v11)));
                        sub_14194ab90(((struct class_1463b5c60 *)(v11)), ((uint64_t)(sub_1436e01d0(((struct s_140d23550_0 *)(((char *)((void *)this)) + 2432)), v1, a2))));
                        sub_1452dfc40(((char *)((void *)this)) + 144, ((struct class_1463ca1c0 *)(v21)));
                        return 1;
                    }
                    v13 = v17 ? v13 : v16;
                }
                __trap("bp");
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    return 0;
}
