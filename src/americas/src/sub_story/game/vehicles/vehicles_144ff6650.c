#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ff6650.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14013c540.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d0b60.h"
#include "americas/src/sub_story/game/audio/audio_143b70860.h"
#include "americas/src/sub_story/game/task/ai_144ff66e0.h"

void sub_144ff6650(struct s_144ff6650_0 *a1)
{
    struct s_144ff6650_32 *v1;
    uint32_t v2, v3, v4, v9;
    void *v5, *v8;
    uint64_t v6, v7;

    v1 = (struct s_144ff6650_32 *)a1->f0x50_64;
    if (v1 != NULL) {
        v2 = v1->f0x4c_32;
        v3 = v2 != 0 ? v2 : 0x3a3a575e;
        if ((uint8_t)sub_14013c540(v3) != 0) {
            sub_14013c6e0(v3);
        }
    }
    v4 = a1->f0x44_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x48_64;
    v6 = (uint64_t)v4 * 104;
    v7 = 0;
    do {
        v8 = v5 + v7;
        if ((uint8_t)sub_144ff66e0(*(uint8_t *)(v8 + 36), *(uint8_t *)(v8 + 96)) != 0) goto continue_b6;
        v9 = *(uint32_u *)(v8 + 8);
        if ((uint8_t)sub_14013c540(v9) != 0) {
            sub_14013c6e0(v9);
        }
    continue_b6:
        v7 = v7 + 104;
    } while (v6 != v7);
    return;
}
