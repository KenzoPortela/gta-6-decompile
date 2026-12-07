#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145487a70.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int32_t sub_145487a70(struct s_145487a70_0 *a1, struct s_144e6e530_1 *a2, void *a3)
{
    uint64_t rsi;
    uint16_t v1, v4;
    uint32_t v2;
    uint64_t v3;
    struct class_146600350 *v5;

    v1 = a1->f0x8_16;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = v1;
    do {
        v5 = *(ptr_u *)(a1->f0x0_64 + (v3 << 3));
        if (v5 == NULL) goto continue_b5;
        if ((uint8_t)sub_14519fae0(v5, a2) == 0) {
            if (a3 != NULL) {
                *(uint32_u *)a3 = v3;
            }
            return 0;
        }
        v4 = a1->f0x8_16;
    continue_b5:
        v3 = v3 + 1;
    } while (v3 < v4);
    return v2;
}
