#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c15140.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"

int8_t sub_140c15140(struct s_140c15140_0 *a1, uint32_t a2, uint8_t a3)
{
    if (a2 == 0) {
        if (a1 != NULL && (a3 & 1) != 0) {
            return a1->f0x1f0_8;
        }
    } else if (a2 == 1) {
        return 1;
    }
    return 0;
}
