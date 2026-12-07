#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14483af90.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140276920.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_144f82a00.h"
#include "americas/src/sub_story/game/renderer/renderer_1456cffc0.h"
#include "americas/src/sub_story/game/network/network_145f2ab70.h"

int32_t sub_14483af90(struct s_14483af90_0 *a1, uint64_t a2)
{
    uint32_t v1, v4;
    void *v2, *v9, *v10;
    struct s_14483af90_32 *v3;
    uint64_t v5;
    struct s_145f2ab70_1 *v6;
    uint16_t v7, v11;
    uint8_t v8;

    sub_1400fd6e0(a1);
    v1 = a1->f0x28_32;
    v2 = (void *)a1->f0x30_64;
    v3 = (struct s_14483af90_32 *)sub_1456cffc0(v1, v2, a2, 0x2c00000000000000);
    if (v3 == NULL) {
        v4 = (a2 & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
        sub_140522430(a1);
        return v4;
    }
    v5 = v3->f0x8_64;
    if ((uint16_t)(v5 >> 26) == 0) {
        v6 = (struct s_145f2ab70_1 *)sub_1456cffc0(v1, v2, a2, 0x2c00000000000000);
        if (v6 != NULL) {
            sub_145f2ab70((void *)a1 + 40, v6);
        }
        sub_140276920((void *)a1 + 56, ((uint32_t)v5 & 0x3ffffff) + a1->f0x48_64, (uint32_t)v5, 11);
    } else {
        v7 = v5 >> 42;
        v3->f0x8_64 = (v5 & 0x3fffffffffffffff) + 0x4000000000000000;
        if ((uint16_t)(v5 >> 42) == 0xffff || a1->f0x50_32 == 0) {
            v8 = 0;
        } else {
            v9 = (void *)a1->f0x68_64;
            v8 = 0;
            do {
                v10 = v9 + ((uint32_t)v7 << 4);
                v11 = *(uint16_u *)(v10 + 8);
                v8 = v8 | *(uint8_t *)(*(uint64_u *)v10 + 16);
                v7 = v11;
            } while (v7 != 0xffff);
        }
        sub_144f82a00(a1, a2, 2, 11, v8);
    }
    v4 = (a2 & 0xffffffffffffff00) | (uint8_t)(v3 != NULL);
    sub_140522430(a1);
    return v4;
}
