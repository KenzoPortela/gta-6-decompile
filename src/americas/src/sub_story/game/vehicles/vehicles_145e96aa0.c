#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e96aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

int8_t class_146703af0__vf36(uint64_t a1, struct s_145e96aa0_1 *a2)
{
    uint64_t v1, v2;
    void *v3;
    uint8_t v4, v5, v6, v7, v8, v9, v10;

    if (a2 == NULL) {
        return 0;
    }
    v1 = sub_144d9fa40(a2->f0x9c_32);
    if (v1 == 0) {
        return 1;
    }
    v2 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83ab0 << 1) * 3;
    v3 = (void *)(v1 + v2);
    v4 = *(uint8_t *)(v3 + 24);
    if (v4 != 30) {
        v5 = v4;
        if (*(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160) == 0) {
            return 1;
        }
        return 0;
    }
    v6 = *(uint8_t *)(v3 + 25);
    if (v6 != 30) {
        v5 = v6;
    } else {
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
                        return 1;
                    }
                    v5 = v10;
                }
            }
        }
    }
    if (*(uint64_u *)(v1 + ((uint64_t)v5 << 3) + 160) != 0) {
        return 0;
    }
    return 1;
}
