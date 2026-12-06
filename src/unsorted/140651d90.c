#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140651d90.h"
#include "unsorted/144dc06c0.h"

int8_t sub_140651d90(void)
{
    return sub_140651da0();
}

int8_t sub_140651da0(void)
{
    uint8_t v1;
    uint64_t v2;

    if (*(uint32_u *)&g_1476d47ec == 0) {
        v1 = 0;
    } else if (*(uint16_u *)&g_1476d4888 != 0xffff) {
        v1 = 1;
    } else {
        v2 = sub_144dc06c0(*(uint32_u *)&g_1476d4894);
        v1 = (uint32_t)v2 > 0x2710;
    }
    return v1;
}
