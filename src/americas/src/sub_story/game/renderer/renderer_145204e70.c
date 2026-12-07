#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145204e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/system/system_14034c150.h"
#include "americas/src/sub_story/game/system/system_14034c1a0.h"

void sub_145204e70(void *a1, void *a2, struct s_145204e70_2 *a3, uint64_t a4, uint64_t a5)
{
    struct s_14034c150_0 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint32_t v5;

    v1 = (struct s_14034c150_0 *)a5;
    v2 = *(uint8_t *)(a1 + (uint64_t)(uint16_t)a4 * 2000 + 26);
    if (__builtin_expect(!!(v2 != 255), 0)) {
        v3 = *(uint64_u *)(a2 + ((uint64_t)v2 << 3));
        if (v3 != (uint64_t)sub_14034c150) {
            if (__builtin_expect(!!(v3 != (uint64_t)sub_14034c1a0), 0)) {
                v4 = ((fn_t)v3)(v1, sub_14034c1a0);
            } else {
                v4 = ((int8_t (*)(FD_ANYARGS))sub_14034c1a0)(v1, 160);
            }
            if ((uint8_t)v4 == 0) {
                return;
            }
            a4 = (uint32_t)a4;
        } else {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14034c150)(v1, 80)   == 0) {
                return;
            }
            a4 = (uint32_t)a4;
        }
    }
    v5 = a3->f0x4_32;
    a3->f0x4_32 = v5 + 1;
    *(uint16_u *)((void *)a3 + ((uint64_t)v5 << 1) + 8) = a4;
    return;
}
