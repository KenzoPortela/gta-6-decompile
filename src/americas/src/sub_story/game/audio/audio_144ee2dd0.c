#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ee2dd0.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e60.h"
#include "americas/src/sub_story/game/audio/audio_144ee2e80.h"

int8_t sub_144ee2dd0(struct s_144ee2dd0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_144ee2e80_0 *v1;
    void *v2;
    uint64_t v3;
    struct s_144ee2dd0_32 *v4;
    float v5;

    if (__builtin_expect(!!((uint8_t)sub_144ee2e60(a1->f0x40_64, 14) == 0), 1)) {
        if ((uint16_t)a3 == 1) {
            v1 = (struct s_144ee2e80_0 *)a1->f0x10_64;
            v2 = (void *)a1->f0x18_64;
            v3 = (a3 & 0xffffffffffff0000) | 2;
        } else {
            if ((uint16_t)a3 != 2) {
                if ((uint16_t)a3 != 0) {
                    return 1;
                }
                v4 = (struct s_144ee2dd0_32 *)sub_144ee2e80(a1->f0x10_64, a1->f0x18_64, 0);
                v5 = as_f32(v4->f0x164_32);
                return v5 > 0.0f;
            }
            v1 = (struct s_144ee2e80_0 *)a1->f0x10_64;
            v2 = (void *)a1->f0x18_64;
            v3 = (a3 & 0xffffffffffff0000) | 3;
        }
        v4 = (struct s_144ee2dd0_32 *)sub_144ee2e80(v1, v2, v3);
        v5 = as_f32(v4->f0x1a0_32);
        return v5 > 0.0f;
    }
    return 0;
}
