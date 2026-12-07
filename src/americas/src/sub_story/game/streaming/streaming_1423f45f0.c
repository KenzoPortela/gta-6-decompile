#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f45f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404cf920.h"

void sub_1423f45f0(struct s_1423f45f0_0 *a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = a1->f0xc0_64;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x58_32;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        if ((v1 >> (v3 & 0x3f)) & 1) {
            *(uint64_u *)*(uint64_u *)(a2 + (v3 << 3)) = 0;
        }
        v3 = v3 + 1;
    } while (v3 < v2);
    return;
}
