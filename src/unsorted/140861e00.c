#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140861e00.h"
#include "unsorted/1404d49a0.h"
#include "unsorted/140549cd0.h"
#include "unsorted/140861e30.h"

int8_t sub_140861e00(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_140861e30(1);
    if ((uint8_t)v1 == 0 || *(uint8_t *)&g_14a210c78 != 0) {
        v2 = 0;
    } else {
        v2 = (*(uint8_t *)&g_14a210c64 & 4) == 0;
    }
    return v2;
}
