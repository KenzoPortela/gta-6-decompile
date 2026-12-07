#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144aa7790.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/renderer/renderer_145038660.h"

int32_t sub_144aa7790(struct s_144aa7790_0 *a1)
{
    uint64_t v1, v2, v8;
    struct s_144aa7790_32 *v3;
    uint32_t v4, v9;
    struct s_144aa7790_33 *v5;
    bool v6;
    struct s_144aa7790_34 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aa7790_32 *)sub_140d35050(local_28);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_144aa7790_33 *)sub_144e68150(v4);
    v6 = v5 == NULL;
    if (v6 || v5->f0x4fc_8 == 0) {
        v7 = (struct s_144aa7790_34 *)sub_144e34680(v4);
        if (v7 != NULL) {
            v8 = sub_145038660(v7->f0x10_64);
            if ((((uint8_t)v8 ^ 1) | v6) != 0) {
                return v8;
            }
            v9 = v5->f0x4b0_32;
            return ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v9 == v5->f0x4b4_32);
        }
    }
    return 0;
}
