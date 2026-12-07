#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1431304c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/camera/camera_14089bf50.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"
#include "americas/src/sub_story/game/task/ai_14152fbc0.h"
#include "americas/src/sub_story/game/task/ai_1431303c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe40.h"

uint64_t class_1463ce2f0::vf9()
{
    uint64_t v1, v2;
    struct s_1431304c0_33 *v3;
    uint32_t v4, v6, v7;
    struct s_1431304c0_34 *v5;
    void *v8, *v9;

    v1 = this->f0x28_64;
    if (v1 == 0) {
        v2 = ((uint64_t)(sub_140982620(*(uint32_u *)(this->f0x8_64 + 16))));
        if (v2 == 0) {
            return 0;
        }
        v3 = (struct s_1431304c0_33 *)sub_14152fd10(*(uint32_u *)&g_149eddd18, ((void *)(*(uint64_u *)&g_149eddd20)), v2);
        if (v3 == NULL) {
            return 0;
        }
        v4 = v3->f0x90_32;
        if (v4 == 0x1ffff) {
            return 0;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            return 0;
        }
        if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            return 0;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = ((char *)(v8)) + v6 * v5->f0x8_32;
            if ((uint8_t)sub_144fbbe40(*(uint32_u *)(((char *)(v9)) + 180), *(uint32_u *)(((char *)(v9)) + 204)) == 0) {
                return (uint64_t)v9;
            }
            this->f0x28_64 = sub_140667370(((struct s_140667370_0 *)(*(uint64_u *)&g_149fd6650)), ((struct class_1462e6510 *)(v9)));
        }
    } else if ((uint8_t)sub_1407cf4f0(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), v1) == 0) {
        if ((uint8_t)sub_1407cefe0(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), this->f0x28_64) == 0) {
            v9 = (void *)sub_1407cf230(((struct s_1407cefe0_0 *)(*(uint64_u *)&g_149fd6650)), this->f0x28_64);
            if (v9 != NULL) {
                return (uint64_t)v9;
            }
        } else {
            this->f0x20_8 = this->f0x20_8 | 1;
        }
    } else {
        this->vt->vf14(this);
    }
    return 0;
}
