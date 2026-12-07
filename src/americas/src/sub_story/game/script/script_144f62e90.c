#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144f62e90.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/network/network_144f62f00.h"

void *sub_144f62e90(void *a1)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;

    v1 = sub_144f62f00(a1);
    if (v1 == 0) {
        return NULL;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
        return *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    }
    v6 = *(uint8_t *)(v3 + 25);
    if (v6 != 30) {
        v5 = v6;
        return *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
    }
    v7 = *(uint8_t *)(v3 + 26);
    if (v7 != 30) {
        v5 = v7;
    } else {
        v8 = *(uint8_t *)(v3 + 27);
        if (v8 != 30) {
            v5 = v8;
        } else {
            v9 = *(uint8_t *)(v3 + 28);
            if (v9 != 30) {
                v5 = v9;
            } else {
                v10 = *(uint8_t *)(v3 + 29);
                if (v10 == 30) {
                    return NULL;
                }
                v5 = v10;
            }
        }
    }
    return *(ptr_u *)(v1 + ((uint64_t)v5 << 3) + 160);
}
