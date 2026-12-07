#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14124ea50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1403309d0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int8_t sub_14124ea50(uint32_t a1, struct s_14124ea50_1 *a2)
{
    struct s_14124ea50_32 *v1;
    uint64_t v2, v6, v8;
    int32_t v3, v7;
    uint8_t v4;
    struct s_14124ea50_33 *v5;

    v1 = (struct s_14124ea50_32 *)sub_144da10f0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = sub_144e92640((void *)v1 + 288, 13);
    if ((uint32_t)v2 == -1) {
        return 0;
    }
    v3 = v1->f0x28c_32;
    v4 = 1;
    if (v3 < 1) {
        return v4;
    }
    v5 = (void *)v1 + 656;
    v6 = v3;
    do {
        if ((v5->f0x0_32 ^ (uint32_t)v2) > 255) goto continue_14124eac2;
        v7 = v5->f0x4_32;
        if (((uint32_t)v7 & 0x7fffffff) != 0xe05311a) goto continue_14124eac2;
        if (v7 < 0) {
            v8 = v5->f0x10_64;
        } else {
            a2->f0x8_32 = v5->f0x10_32;
            v8 = v5->f0x8_64;
        }
        a2->f0x0_64 = v8;
        return v4;
    continue_14124eac2:
        v5 = (void *)v5 + 24;
        v6 = v6 - 1;
    } while (v6 != 0);
    return v4;
}
