#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c20730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_1401989f0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_143c20730(struct s_143c20730_0 *a1, struct s_143c20730_1 *a2)
{
    struct s_143c20730_32 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4;
    uint32_t v5;
    struct class_146600350 *v6;
    struct s_143c20730_33 *v7;
    int32_t v8;

    v1 = (struct s_143c20730_32 *)sub_144f93d60(a2->f0x24_32, a2->f0x28_64, 147);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x8_64;
    v4 = (uint64_t)v2 * 224;
    do {
        v5 = a1->f0x10_32;
        if (!((*(uint32_u *)(v3 + ((uint64_t)(v5 >> 5) << 2) + 4) >> (v5 & 0x1f)) & 1)) goto continue_b9;
        if (a1->f0x14_8 == 0) {
            v6 = *(ptr_u *)(v3 + 16);
            if (v6 != NULL) {
                if ((uint8_t)sub_14519fae0(v6, a1->f0x8_64) == 0) goto continue_b9;
            }
        }
        v7 = (struct s_143c20730_33 *)a1->f0x0_64;
        v8 = v7->f0x200_32;
        if (v8 == 64) break;
        v7->f0x200_32 = v8 + 1;
        *(ptr_u *)((void *)v7 + ((int64_t)v8 << 3)) = v3;
    continue_b9:
        v3 = v3 + 224;
        v4 = v4 - 224;
    } while (v4 != 0);
    return 0;
}
