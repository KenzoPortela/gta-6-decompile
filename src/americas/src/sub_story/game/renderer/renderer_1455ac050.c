#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int32_t sub_1455ac050(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v6, v7;
    bool v2;
    struct s_1455ac050_32 *v4;

    if (a1 != 0) {
        v1 = a2 & 0x1ffff;
        v2 = v1 == 0x1ffff;
        v3 = (a1 & 0xffffffffffffff00) | (uint8_t)v2;
        if (v2) {
            return v3;
        }
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v4 != NULL) {
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v5 >> 17) & 0x3ff) == a2 >> 22) {
                v6 = v4->f0x30_32;
                v7 = v5 & v6;
                if (v7 == v6) {
                    if (v4->f0x0_64 != 0) {
                        return ((uint64_t)v7 & 0xffffffffffffff00) | 1;
                    }
                }
            }
        }
        return v3;
    }
    return 0;
}
