#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1440d7880.h"
#include "americas/src/sub_story/game/streaming/streaming_140c63c80.h"

void *sub_1440d7880(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_1440d7880_32 *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            if ((~v3->f0x10d_8 & 0x22) == 0) {
                return (void *)v3;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return NULL;
}
