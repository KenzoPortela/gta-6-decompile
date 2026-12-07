#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142b45b00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

void sub_142b45b00(struct s_142b45b00_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3;
    int32_t v2;
    void *v4;

    v1 = a5;
    v2 = a1->f0x68_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        if (v3 >= a1->f0x68_32) goto continue_b5;
        v4 = *(ptr_u *)((void *)a1 + (v3 << 3) + 32);
        if (v4 != NULL) {
            VCALL(v4, 77)(v4, a2, a3, a4, v1);
        }
    continue_b5:
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return;
}
