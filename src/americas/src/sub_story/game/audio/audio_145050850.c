#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145050850.h"

void *sub_145050850(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;
    uint32_t local_34;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            VCALL(v3, 2)(v3, &local_34);
            if (local_34 == a3) {
                return v3;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return NULL;
}
