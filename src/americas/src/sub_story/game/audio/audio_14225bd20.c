#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225bd20.h"

void *sub_14225bd20(void *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint32_t local_24;

    *(uint32_u *)a2 = 0;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)   <= a3) {
        return a2;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)   <= a3) {
        v1 = 0;
    } else {
        v2 = (void *)VCALL(a1, 16)(a1, a3);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            VCALL(v2, 8)(v2, &local_24);
            v1 = local_24;
        }
    }
    *(uint32_u *)a2 = v1;
    return a2;
}
