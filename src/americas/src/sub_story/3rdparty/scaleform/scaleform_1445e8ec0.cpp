#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8ec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/audio/audio_1411c2720.h"
#include "americas/src/sub_story/game/audio/audio_1411c2960.h"
#include "americas/src/sub_story/game/network/network_1416323b0.h"

void class_14663e8b0::sub_1445e8ec0(void *a2)
{
    uint64_t v1, v2;
    uint8_t v3, v6;
    int32_t v4;
    uint32_t v5;

    v1 = *(uint64_u *)a2;
    v2 = this->f0x48_64;
    *(uint64_u *)a2 = v1 + 1;
    v3 = *(uint8_t *)(v2 + v1);
    if ((uint32_t)((uint64_t)v3 - 12) <= 14) {
        sub_141632450(v2, a2); return;
    }
    if (!(v3 == 27)) {
        if (v3 != 36) {
            if (v3 != 239) {
                v6 = *(uint8_t *)(g_14663ecf0 + ((uint64_t)v3 << 1));
                if ((v6 & 0xf) == 1) {
                    sub_1411c2960(v2, a2); return;
                }
                if (__builtin_expect(!!((int8_t)(v6 << 4) >> 4 != 2), 0)) {
                    return;
                }
                sub_1411c2960(v2, a2);
            } else {
                *(uint64_u *)a2 = v1 + 2;
                sub_1411c2960(v2, a2);
                *(uint64_u *)a2 = *(uint64_u *)a2 + 1;
            }
            v2 = this->f0x48_64;
            sub_1411c2960(v2, a2); return;
        }
        *(uint64_u *)a2 = v1 + 2;
    } else {
        sub_141632450(v2, a2);
        v4 = (uint32_t)sub_1411c2960(this->f0x48_64, a2);
        if (v4 >= 0) {
            v5 = v4 + 1;
            do {
                sub_141632450(this->f0x48_64, a2);
                v5 = v5 - 1;
            } while (v5 != 0);
        }
    }
    return;
}
