#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1423dc1f0.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0ac0.h"
#include "americas/src/sub_story/game/audio/audio_1419b0b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1423dc1f0(struct s_1423dc1f0_0 *a1, void *a2)
{
    struct s_1423dc1f0_32 *v1, *v3;
    struct s_1423dc1f0_33 *v2;

    v1 = (struct s_1423dc1f0_32 *)a1->f0x60_64;
    if (v1 == NULL) {
        sub_1419b0b30(a1); return;
    }
    v2 = (struct s_1423dc1f0_33 *)v1->f0x0_64;
    if (v2 == a2) {
        a1->f0x60_64 = v1->f0x8_64;
        v3 = v1;
    } else {
        for (;;) {
            v3 = (struct s_1423dc1f0_32 *)v1->f0x8_64;
            if (v3 == NULL) {
                sub_1419b0b30(a1); return;
            }
            v2 = (struct s_1423dc1f0_33 *)v3->f0x0_64;
            if (v2 != a2) {
                v1 = v3;
            } else {
                break;
            }
        }
        v1->f0x8_64 = v3->f0x8_64;
    }
    v2->f0x28_64 = 0;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    a1->f0x68_32 = a1->f0x68_32 - 1;
    sub_1419b0b30(a1); return;
}
