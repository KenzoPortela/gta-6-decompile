#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145828fb0.h"

uint64_t sub_145828fb0(struct s_145828fb0_0 *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (v1 != -1) {
        if (a1->f0x4b0_32 == v1) {
            return (uint64_t)a1;
        }
        VCALL(a1, 19)(a1);
    }
    a1 = NULL;
    return (uint64_t)a1;
}
