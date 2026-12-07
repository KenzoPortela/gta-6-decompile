#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454dee20.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_1454dee20(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    struct s_1454dee20_32 *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_144eb5390(v3->f0x8_64, a3) != 0) {
                return (void *)v3;
            }
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return NULL;
}
