#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142c2ae80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd05f0.h"

int8_t class_14634c6f0::vf4(struct s_142c2ae80_1 *a2)
{
    struct s_142c2ae80_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_142c2ae80_32 *)a2->f0xb8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0xc_32;
    if (__builtin_expect(!!(v2 > 3), 0)) {
        return 0;
    }
    v3 = v1->f0x8_64 + (uint64_t)this->f0x8_32 * 24;
    switch ((uint64_t)v2) {
    case 0:
        return *(uint8_t *)(v3 + 60);
    case 1:
        return (*(uint32_u *)(v3 + 64) != -1) | *(uint8_t *)(v3 + 60);
    case 2:
        return *(uint8_t *)(v3 + 61);
    case 3:
        return *(uint8_t *)(v3 + 62);
    default:
        __unreachable();
    }
}
