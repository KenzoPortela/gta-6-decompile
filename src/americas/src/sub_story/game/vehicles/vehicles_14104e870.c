#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14104e870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcbb0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1452e35e0.h"

int32_t sub_14104e870(struct s_14104e870_0 *a1)
{
    uint32_t v1;
    int32_t v2;

    if ((a1->f0x6164_8 & 1) == 0) {
        return 0xffffffff;
    }
    if (a1->f0x6138_64 == 0) {
        v1 = a1->f0x1e48_32;
    } else {
        if ((uint8_t)sub_14104e8d0(a1) != 0) {
            return 0xffffffff;
        }
        v1 = a1->f0x1e60_32;
    }
    if (v1 != 0) {
        v2 = v1 - (uint32_t)sub_1405dcbb0(a1->f0x6150_32);
        return ~(v2 >> 31) & v2;
    }
    return 0xffffffff;
}

int32_t sub_14104e8d0(struct s_14104e8d0_0 *a1)
{
    uint64_t rsi;
    int32_t v1, v4;
    void *v2;
    int64_t v3;
    struct s_1452e35e0_0 *v5;
    uint32_t v6;

    v1 = a1->f0x74_32;
    if (v1 != 0 && v1 >= 1) {
        v2 = (void *)a1 + 224;
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = (struct s_1452e35e0_0 *)sub_144f3a220(*(uint32_u *)v2);
            if (v5 != NULL) {
                v6 = (rsi & 0xffffffffffffff00) | 1;
                if ((uint8_t)sub_1452e35e0(v5, a1->f0x6138_64, (__clobbered_r8 & 0xffffffffffffff00) | 1) != 0) {
                    return v6;
                }
                v4 = a1->f0x74_32;
            }
            v3 = v3 + 1;
            v2 = v2 + 464;
            if (v3 >= v4) {
                return 0;
            }
            rsi = 0;
        }
    }
    return 0;
}
