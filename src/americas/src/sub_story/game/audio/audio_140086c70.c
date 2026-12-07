#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140086c70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/audio/audio_14437eb80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f845d0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_140086c70(struct s_140086c70_0 *a1, uint32_t a2, struct s_1406e9e00_0 *a3, uint8_t a4)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_140086c70_33 *v5;
    struct s_140086c70_32 *v7;
    struct s_14437ef90_0 *v8;

    sub_140004b40(a1);
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        sub_144d9dab0(a1); return;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = (uint64_t)v1 << 3;
    if (a4 == 0) {
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5->f0x1a8_8 != 1) goto continue_b17;
            if ((uint8_t)sub_14437ef90(v5->f0x1a0_64, a2) == 0) goto continue_b17;
            if ((uint8_t)sub_1450903f0(v5->f0x1c_32) != 0 && (int32_t)v5->f0x10_32 >= 2) {
                sub_144f845d0(v5->f0x18_32, v5->f0x20_64, a3);
            }
        continue_b17:
            v4 = v4 + 8;
            if (v3 == v4) {
                sub_144d9dab0(a1); return;
            }
        }
    }
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v2 + v6);
        if (v7->f0x1a8_8 != 1) goto continue_b9;
        v8 = (struct s_14437ef90_0 *)v7->f0x1a0_64;
        if ((uint8_t)sub_14437ef90(v8, a2) == 0) {
            if ((uint8_t)sub_14437ef90(v8, 0x13187d06) == 0) goto continue_b9;
        }
        if ((uint8_t)sub_1450903f0(v7->f0x1c_32) != 0 && (int32_t)v7->f0x10_32 >= 2) {
            sub_144f845d0(v7->f0x18_32, v7->f0x20_64, a3);
        }
    continue_b9:
        v6 = v6 + 8;
    } while (v3 != v6);
    sub_144d9dab0(a1); return;
}
