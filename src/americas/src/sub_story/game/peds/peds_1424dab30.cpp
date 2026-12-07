#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424dab30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_1461f68d0 *class_1461f68d0::sub_1424dab30()
{
    struct s_1424dab30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v14;
    struct class_1461f68d0 *v10;
    struct s_1450caf90_0 *v11;
    struct s_1424dab30_33 *v12;
    struct s_140beab20_0 *v13;
    uint8_t local_20[12];

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24cc0));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1461f68d0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            v11 = (struct s_1450caf90_0 *)this->f0x30_64;
            *(ptr_u *)local_20 = v11;
            if (v11 != NULL) {
                sub_1450caf90(v11, local_20);
            }
            *(uint32_u *)&local_20[8] = this->f0x38_32;
            ((struct class_1461f68d0 *)(v10))->ctor_2(this->f0x10_64, ((struct s_14012fcd0_2 *)(local_20)));
            v12 = (struct s_1424dab30_33 *)this->f0x40_64;
            if (v12 != NULL) {
                v13 = ((struct class_1461f6560 *)(*(ptr_u *)(((char *)((void *)v10)) + 64)));
                if (v13 != NULL) {
                    v14 = (void *)v12->f0xd8_64;
                    if (v14 != NULL) {
                        sub_140e027c0(v13, ((struct class_1463ca1c0 *)(VCALL(v14, 4)(v14))));
                    }
                }
            }
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
