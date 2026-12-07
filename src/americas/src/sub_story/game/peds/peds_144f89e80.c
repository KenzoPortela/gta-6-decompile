#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144f89e80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/camera/camera_144f89f80.h"
#include "americas/src/sub_story/game/camera/camera_144f89fc0.h"

int32_t sub_144f89e80(struct s_144f89e80_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    void *v2, *v3, *v5;
    struct s_144f89e80_32 *v4;
    struct s_144f89e80_33 *v6;

    if (a1->f0x4b4_32 != *(uint32_u *)&g_1492d7d78) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    v2 = (void *)a1 + ((uint64_t)(a2 >> 5) << 2);
    if ((*(uint32_u *)(v2 + 56) >> (a2 & 0x1f)) & 1) {
        return v1;
    }
    if ((*(uint32_u *)(v2 + 60) & ((uint32_t)1 << ((uint8_t)a2 & 0x1f))) != 0) {
        return v1;
    }
    if (a2 == 0) {
        if ((a1->f0xb28_8 & 4) == 0) {
            return 0;
        }
        v3 = (void *)a1 + 2848;
        for (;;) {
            v4 = *(ptr_u *)v3;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4)   != 2) {
                v3 = (void *)v4 + 8;
            } else {
                break;
            }
        }
        if ((v4->f0x14_32 | v4->f0x10_32) != 0) {
            if ((uint8_t)sub_144f862f0() != 0) {
                return v1;
            }
        }
    } else {
        if (a2 != 8) {
            return 0;
        }
        if (a1->f0xb50_64 != 0) {
            return v1;
        }
        if (a1->f0xb58_64 != 0) {
            return v1;
        }
        if ((uint8_t)sub_144f89f80(a1) != 0 || a1->f0xb60_64 != 0) {
            return v1;
        }
        if ((uint8_t)sub_144f89fc0(a1) != 0 && (a1->f0xb28_8 & 4) != 0) {
            v5 = (void *)a1 + 2848;
            for (;;) {
                v6 = *(ptr_u *)v5;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v6, 1))(v6)   != 2) {
                    v5 = (void *)v6 + 8;
                } else {
                    break;
                }
            }
            return ((uint64_t)v6 & 0xffffffffffffff00) | (uint8_t)((v6->f0x14_32 | v6->f0x10_32) != 0);
        }
    }
    return 0;
}
