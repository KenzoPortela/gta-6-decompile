#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140092650.h"

int8_t sub_140092650(struct s_140092650_0 *a1)
{
    uint32_t v1, v2;
    bool v3;

    v1 = a1->f0x3954_32;
    for (;;) {
        if (v1 == -16 || v1 == 0) break;
        v2 = atomic_cas32((uint64_t)&a1->f0x3954_32, v1, v1 + 1);
        v3 = v1 == v2;
        if (v1 != v2) {
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            break;
        }
    }
    return ((v1 + 16) & 0xffffffef) != 0;
}
