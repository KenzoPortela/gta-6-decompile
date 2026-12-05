#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140104030.h"
#include "unsorted/1400b2470.h"
#include "unsorted/144fab510.h"

uint64_t sub_140104030(void *a1)
{
    struct s_1400b2470_0 *v1;
    uint16_t v2, v4;
    uint64_t v3;

    v1 = (struct s_1400b2470_0 *)sub_144fab510();
    v2 = *(uint16_u *)a1;
    if (v2 < 8964) {
        v3 = ((uint64_t)v2 << 1) + (uint64_t)g_149e4a210;
        v4 = *(uint16_u *)v3;
        *(uint16_u *)v3 = v4 - 1;
        if (v4 == 1) {
            v1 = (struct s_1400b2470_0 *)sub_1400b2470(v1, v2);
        }
    }
    *(uint16_u *)a1 = 0xffff;
    return (uint64_t)v1;
}
