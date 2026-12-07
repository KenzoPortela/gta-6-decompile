#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205ba30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/scene/scene_144fb16d0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_14205ba30(struct s_14205ba30_0 *a1, uint8_t a2)
{
    uint64_t rax;
    struct s_14205ba30_32 *v1;
    uint32_t v2;
    uint64_t v3, v5, v6;
    void *v4;

    if ((a2 & 2) != 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v1 = (struct s_14205ba30_32 *)sub_1450da530(a1->f0x9c_32);
    v2 = v1->f0x14_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = (void *)v1->f0x18_64;
        v5 = ((uint64_t)v2 << 3) - 8;
        v6 = 0;
        for (;;) {
            v3 = sub_144fb16d0(*(uint64_u *)(v4 + v6));
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            if (v5 != v6) {
                v6 = v6 + 8;
            } else {
                break;
            }
        }
    }
    return v3;
}
