#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142dcb280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"

void sub_142dcb280(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_142dcb280_32 *v2;
    void *v5, *v8;
    struct s_142dcb280_33 *v6;
    struct s_142dcb280_34 *v7;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142dcb280_33 *)sub_144da10f0(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142dcb280_34 *)sub_1400febc0(v6->f0x650_64, v6->f0x660_64, 442, 1);
    if (v7 != NULL) {
        v8 = (void *)sub_14151de00(v7);
        if (v8 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 1))(v8, 0xa4a83924)   != 0) {
                v7->f0x9c8_32 = 4;
            }
        }
    }
    return;
}
