#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145217870.h"
#include "americas/src/sub_story/game/audio/audio_1400485b0.h"
#include "americas/src/sub_story/game/script/script_14021f800.h"
#include "americas/src/sub_story/game/animation/animation_14036c100.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"

int32_t sub_145217870(struct s_145217870_0 *a1, void *a2, uint8_t a3)
{
    struct s_145217870_0 *rsi;
    struct s_145217870_32 *v1;
    uint32_t v2;

    if (a1->f0xe0_64 != (uint64_t)a2) {
        a1->f0xe0_64 = (uint64_t)a2;
        sub_140891e10(a1);
        rsi = a1;
    } else if (a3 == 0) {
        return 0;
    }
    v1 = (struct s_145217870_32 *)a1->f0xf0_64;
    v2 = ((uint64_t)rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL || v1->f0x55_8 != 2) {
        return v2;
    }
    sub_14036c100(a1);
    return v2;
}
