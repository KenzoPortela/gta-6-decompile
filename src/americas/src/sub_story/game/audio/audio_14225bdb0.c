#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14225bdb0.h"

uint64_t sub_14225bdb0(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t local_1c;

    if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)   > a2) {
        v1 = *(uint32_u *)a3;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1)   > a2) {
            v2 = (void *)VCALL(a1, 16)(a1, a2);
            if (v2 != NULL) {
                local_1c = v1;
                v3 = VCALL(v2, 7)(v2, &local_1c);
                return v3;
            }
        }
    }
    return 0;
}
