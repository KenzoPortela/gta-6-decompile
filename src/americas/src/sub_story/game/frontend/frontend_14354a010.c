#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14354a010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"

void sub_14354a010(struct s_14354a010_0 *a1)
{
    struct s_14354a010_33 *v1;
    uint32_t v2, v4, v5;
    struct s_14354a010_34 *v3;
    void *v6, *v7;
    uint8_t local_868[64];
    uint8_t local_828[392];
    uint8_t local_6a0[216];
    uint8_t local_5c8[148];
    uint8_t local_440[24];
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[216];

    v1 = (struct s_14354a010_33 *)sub_144f03110(*(uint32_u *)(a1->f0x0_64 + 156));
    sub_145224aa0(local_868, a1->f0x128_64);
    sub_1452a2590(local_5c8);
    *(uint32_u *)&local_5c8[144] = 0x63523f27;
    sub_140fc3930(local_5c8, local_868);
    if (v1 == NULL) {
        sub_140908a10(local_828, 0, 37, 1000, local_5c8, 0, 1);
        sub_1452a2530(a1->f0x0_64, (void *)a1 + 332, local_828, 1);
    } else {
        *(uint32_u *)&local_5c8[144] = 0xfb4b60f;
        sub_140908a10(local_828, 0, 37, 1000, local_5c8, 0, 1);
        sub_1452a2530(a1->f0x0_64, (void *)a1 + 332, local_828, 1);
        v2 = v1->f0x50_32;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)&g_14abb6918;
            v4 = v2 & 0x1ffff;
            v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v3->f0x30_32) == 0) {
                if ((v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = v6 + v4 * v3->f0x8_32;
                        if (sub_144f99170(*(uint32_u *)(v7 + 156)) != 0) {
                            sub_1452a2590(local_428);
                            *(uint32_u *)&local_428[144] = 0x63523f27;
                            sub_140fc3930(local_428, local_868);
                            sub_140908a10(local_288, 0, 37, 1000, local_428, 0, 1);
                            sub_1452a2530(v7, (void *)a1 + 336, local_288, 1);
                            sub_1452a2430(local_100);
                            sub_1452a2430(local_2a0);
                        }
                    }
                }
            }
        }
    }
    sub_1452a2430(local_6a0);
    sub_1452a2430(local_440);
    return;
}
