#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b9a130.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"

uint64_t sub_141b9a130(struct s_141b9a130_0 *a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1->f0x0_64 == 0 || a1->f0x8_64 == 0), 1)) {
        return 0;
    }
    return sub_140c59a30(a2, a1);
}
