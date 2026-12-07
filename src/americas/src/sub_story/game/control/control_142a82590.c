#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a82590.h"
#include "americas/src/sub_story/game/streaming/streaming_140daed40.h"

int8_t sub_142a82590(struct s_142a82590_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x10_64;
    v3 = *(uint32_u *)v1;
    if (v2 == a2) {
        *(uint32_u *)a1->f0x0_64 = v3;
    }
    *(uint32_u *)v1 = v3 + 1;
    return v2 == a2;
}
