#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140088980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb10.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3afc0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"

int8_t sub_140088980(struct s_140088980_0 *a1, struct s_140088980_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v6, v8, v9;
    struct s_140088980_32 *v3;
    struct s_140088980_1 *v7;

    v1 = a1->f0x68_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    if ((uint32_t)v2 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a2) {
                        return 1;
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144f3add0(a1, 30) != 0) {
        v6 = sub_144f3afc0(a1, a2);
        if ((uint8_t)v6 != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_144f3add0(a1, 21) != 0) {
        v7 = a2->f0x30_8 == 3 ? a2 : NULL;
        v8 = sub_1452e3590(sub_144f200a0(v1), v7);
        if ((uint8_t)v8 != 0) {
            return 1;
        }
    }
    if ((uint8_t)sub_144f3add0(a1, 20) != 0 && a2->f0x30_8 == 3) {
        v9 = sub_14041bb10(a2->f0x9c_32);
        if ((uint8_t)v9 != 0) {
            return 1;
        }
    }
    return 0;
}
