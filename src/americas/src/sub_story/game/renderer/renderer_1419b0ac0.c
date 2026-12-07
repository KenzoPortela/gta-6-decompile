#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b0ac0.h"
#include "americas/src/sub_story/game/task/ai_14058eb40.h"
#include "americas/src/sub_story/game/audio/audio_1419b0b30.h"
#include "americas/src/sub_story/game/audio/audio_1423dc1f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1419b0ac0(struct s_1419b0ac0_0 *a1, struct s_1419b0ac0_1 *a2)
{
    struct s_1419b0ac0_0 *v1;
    struct s_1419b0ac0_32 *v2, *v3, *v4;

    v1 = (struct s_1419b0ac0_0 *)a2->f0x28_64;
    if (v1 != NULL) {
        if (v1 == a1) {
            sub_1419b0b30(a1); return;
        }
        sub_1423dc1f0(v1, a2);
    }
    a2->f0x28_64 = (uint64_t)a1;
    v2 = (struct s_1419b0ac0_32 *)sub_144f97130(16);
    v2->f0x0_64 = (uint64_t)a2;
    v2->f0x8_64 = 0;
    v3 = (struct s_1419b0ac0_32 *)a1->f0x60_64;
    if (v3 == NULL) {
        a1->f0x60_64 = (uint64_t)v2;
    } else {
        for (;;) {
            v4 = (struct s_1419b0ac0_32 *)v3->f0x8_64;
            if (v4 != NULL) {
                v3 = v4;
            } else {
                break;
            }
        }
        v3->f0x8_64 = (uint64_t)v2;
    }
    a1->f0x68_32 = a1->f0x68_32 + 1;
    sub_1419b0b30(a1); return;
}
