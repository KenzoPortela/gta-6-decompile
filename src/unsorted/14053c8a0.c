#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14053c8a0.h"
#include "unsorted/140001000.h"
#include "unsorted/14053c8e0.h"

uint32_t sub_14053c8a0(struct s_14053c8a0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;

    if (a2 == 0) {
        return sub_14053c8e0(a1);
    }
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x120_32;
    if (v2 == 0) {
        a1->f0x120_32 = v1;
        return v1;
    }
    v3 = v1 - v2;
    if (v3 >= 2000) {
        if (a1->f0x60_32 == 0) {
            a1->f0x60_32 = 1;
        }
    }
    return v3;
}
