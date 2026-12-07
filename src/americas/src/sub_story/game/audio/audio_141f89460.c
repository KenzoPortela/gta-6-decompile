#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f89460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_141f89460(struct s_140a48530_0 *a1, struct s_141f89460_1 *a2)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2;
    uint8_t v3;
    uint64_t v4;
    uint8_t local_40[22];

    if ((uint8_t)sub_14068b2e0(((uint64_t)a1 & 0xffffffffffffff00) | a2->f0x44_8) != 0) {
        return 0;
    }
    v1 = (void *)a2->f0x78_64;
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        *(uint32_u *)local_40 = 0;
        *(uint8_t *)&local_40[4] = 1;
        *(uint64_u *)&local_40[7] = 0;
        *(uint64_u *)&local_40[13] = 0;
        *(uint8_t *)&local_40[21] = 1;
        if ((uint8_t)sub_1450e1330(v1, 23) != 0) {
            v3 = 0;
        } else {
            v4 = sub_1450e1330(v1, 97);
            v3 = (uint8_t)v4 ^ 1;
        }
        *(uint8_t *)&local_40[5] = v3;
        *(uint8_t *)&local_40[6] = 1;
        *(uint8_t *)&local_40[9] = 1;
        if ((uint8_t)sub_140a48530(a1, a2, local_40) != 0) {
            return v2;
        }
    }
    return 0;
}
