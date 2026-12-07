#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ddec0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1436ddec0(struct s_1436ddec0_0 *a1, struct s_1436ddec0_1 *a2)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3, v5, v6, v7, v8;

    v1 = (void *)a1 + 0x40188;
    sub_140004b40(v1);
    v2 = a1->f0xac_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = (uint64_t)a1 + ((uint64_t)v2 << 3) + 176;
    v4 = (void *)a1 + 176;
    do {
        v5 = *(uint64_u *)v4;
        if (v5 == 0) {
            v4 = v4 + 8;
        } else {
            v6 = a2->f0x0_64;
            v7 = a2->f0x8_64;
            v4 = v4 + 8;
            if (v6 == 0) {
                v8 = ((fn_t)v7)(v5);
            } else {
                v8 = ((fn_t)v7)(v6, v5);
            }
            if ((uint8_t)v8 == 0) break;
        }
    } while ((uint64_t)v4 != v3);
    sub_144d9dab0(v1); return;
}
