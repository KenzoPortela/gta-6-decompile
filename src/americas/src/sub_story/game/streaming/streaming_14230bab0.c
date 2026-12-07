#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bab0.h"
#include "americas/src/sub_story/game/frontend/frontend_14230ba90.h"

int8_t sub_14230bab0(struct s_14230bab0_0 *a1)
{
    uint8_t v1;

    v1 = 1;
    if (a1->f0x0_64 != 0) {
        return v1;
    }
    if (a1->f0x8_32 == -1 && a1->f0xc_32 == -1 && a1->f0x10_32 == -1) {
        v1 = a1->f0x14_32 != -1;
    }
    return v1;
}
