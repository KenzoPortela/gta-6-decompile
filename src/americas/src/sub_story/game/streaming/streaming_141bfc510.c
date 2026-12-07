#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bfc510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"

int32_t sub_141bfc510(uint32_t a1)
{
    struct s_141bfc510_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149d174e8;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = 0;
    while (*(uint8_t *)((void *)v1 + (v3 << 3) + 8) != a1) {
        v3 = v3 + 1;
        if (v2 == v3) {
            return 0xffffffff;
        }
    }
    return v3;
}
