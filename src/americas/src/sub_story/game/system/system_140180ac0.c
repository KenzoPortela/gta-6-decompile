#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140180ac0.h"
#include "americas/src/sub_story/game/audio/audio_140086d80.h"
#include "americas/src/sub_story/game/system/system_140180980.h"
#include "americas/src/sub_story/game/renderer/renderer_140275110.h"
#include "americas/src/sub_story/game/renderer/renderer_14049de50.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/renderer/renderer_1450385b0.h"

int32_t sub_140180ac0(struct s_140180ac0_0 *a1)
{
    uint64_t rsi;
    struct s_140180ac0_32 *v1;
    uint32_t v2;
    struct s_14049df00_0 *v3;

    v1 = (struct s_140180ac0_32 *)sub_144e34680(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_14049df00_0 *)v1->f0x10_64;
    if (v3 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_1450385b0(v3) == 0) {
        return v2;
    }
    if (a1->f0x67d_8 == 1 && a1->f0x5e0_32 == 0) {
        if ((uint8_t)sub_14049def0(v1->f0x10_64) == 0) {
            return v2;
        }
    }
    return 0;
}
