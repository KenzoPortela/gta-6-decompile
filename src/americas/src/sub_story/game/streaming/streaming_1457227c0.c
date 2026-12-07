#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1457227c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6ba00.h"
#include "americas/src/sub_story/game/renderer/renderer_143a01440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_145722790.h"

void sub_1457227c0(struct s_1457227c0_0 *a1, void *a2)
{
    void *v1;
    struct s_1457227c0_32 *v2, *v3;
    struct s_143a01940_16 *v4;

    v1 = (void *)a1 + 640;
    sub_140004b40(v1);
    v2 = (struct s_1457227c0_32 *)a1->f0x240_64;
    if (v2 == NULL) {
        sub_144d9dab0(v1); return;
    }
    if (v2->f0x0_64 != (uint64_t)a2) {
        for (;;) {
            v3 = (struct s_1457227c0_32 *)v2->f0x8_64;
            if (v3 == NULL) {
                sub_144d9dab0(v1); return;
            }
            if (v3->f0x0_64 != (uint64_t)a2) {
                v2 = v3;
            } else {
                break;
            }
        }
        v4 = (struct s_143a01940_16 *)sub_143a01940((void *)a1 + 576, v2);
    } else {
        v4 = (struct s_143a01940_16 *)sub_145722790((void *)a1 + 576);
    }
    if (v4 != NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
    }
    sub_144d9dab0(v1); return;
}
