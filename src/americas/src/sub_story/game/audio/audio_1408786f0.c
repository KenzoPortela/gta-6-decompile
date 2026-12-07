#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1408786f0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

int32_t sub_1408786f0(struct s_1408786f0_0 *a1, void *a2)
{
    uint64_t rsi;
    struct s_1408786f0_32 *v1;
    void *v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    if (a1->f0x30_8 != 3 || a1->f0x38_64 == (uint64_t)a2) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_1408786f0_32 *)sub_144f12500(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x30_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_144f12550(v2, 0) == 0) {
            return 0;
        }
        if (*(uint32_u *)(sub_144f124c0(v2, 0) + 780) == 1) {
            rsi = 0;
            return (rsi & 0xffffffffffffff00) | 1;
        }
        return 0;
    }
    return 0;
}
