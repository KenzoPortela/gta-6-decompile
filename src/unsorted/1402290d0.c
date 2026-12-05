#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402290d0.h"
#include "unsorted/140090d20.h"
#include "unsorted/140229100.h"
#include "unsorted/144ed4d10.h"

int8_t sub_1402290d0(void)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_140229100() == 0) {
        v1 = 0;
    } else {
        v2 = sub_144ed5040();
        v1 = (*(uint8_t *)&g_14a9ec598 > 1) | ((uint8_t)v2 ^ 1);
    }
    return v1;
}
