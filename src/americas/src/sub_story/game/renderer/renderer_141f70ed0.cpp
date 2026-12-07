#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f70ed0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_1407b0760.h"
#include "americas/src/sub_story/game/network/network_141951eb0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_141f70ed0(uint64_t a1, void *a2)
{
    uint32_t v1, v9;
    uint64_t v2, v4, v5, v6, v7, v10;
    struct s_141f70ed0_33 *v3;
    bool v8;
    void *v11, *v12;
    uint32_t local_14;

    sub_144dd3330(((void *)(a1)), &local_14);
    v1 = local_14;
    v2 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(6))), v1, 30)));
    if (v2 != 0) {
        *(uint64_u *)a2 = v2;
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e58318));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0x1fffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_146682670 *)((struct class_146682670 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1461dec90;
                *(uint64_u *)(((char *)(v12)) + 224) = 0;
                *(uint64_u *)(((char *)(v12)) + 232) = 0xffffffff00000000;
                *(uint32_u *)(((char *)(v12)) + 240) = 0;
                *(uint64_u *)(((char *)(v12)) + 248) = 0;
                *(uint64_u *)(((char *)(v12)) + 256) = 0xffffffff00000000;
                *(uint32_u *)(((char *)(v12)) + 264) = 0;
                *(uint64_u *)(((char *)(v12)) + 272) = 0;
                *(uint64_u *)(((char *)(v12)) + 280) = 0xffffffff00000000;
                *(uint32_u *)(((char *)(v12)) + 288) = 0;
                *(uint64_u *)(((char *)(v12)) + 296) = 0;
                *(uint64_u *)(((char *)(v12)) + 304) = 0xffffffff00000000;
                *(uint32_u *)(((char *)(v12)) + 312) = 0;
                *(uint64_u *)(((char *)(v12)) + 320) = 0;
                *(uint64_u *)(((char *)(v12)) + 328) = 0xffffffff00000000;
                *(uint32_u *)(((char *)(v12)) + 336) = 0;
                *(uint64_u *)(((char *)(v12)) + 344) = 0;
                *(uint64_u *)(((char *)(v12)) + 352) = 0xffffffff00000000;
                *(uint32_u *)(((char *)(v12)) + 360) = 0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    *(uint32_u *)(((char *)(v12)) + 368) = 0;
                }
                *(uint64_u *)(((char *)(v12)) + 372) = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v12)) + 384) = 0;
                return v12;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
    return NULL;
}
