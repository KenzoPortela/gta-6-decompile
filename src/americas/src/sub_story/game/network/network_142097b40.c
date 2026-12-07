#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142097b40.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"

void sub_142097b40(struct s_142097b40_0 *a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_1414e70e0();
    if (v1 != NULL) {
        v2 = a1->f0x38_64;
        if (v2 != 0) {
            sub_140093420(v1, v2);
            a1->f0x38_64 = 0;
        }
    }
    if (__builtin_expect(!!(a1->f0x60_32 != 0), 0)) {
        a1->f0x58_64 = 0;
        *(uint128_u *)((void *)a1 + 72) = 0;
    }
    a1->f0x60_32 = 0;
    return;
}
