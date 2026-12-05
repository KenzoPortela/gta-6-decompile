#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14050ee60.h"
#include "unsorted/144e71070.h"
#include "unsorted/1452e3b70.h"

int8_t sub_14050ee60(uint32_t a1)
{
    uint64_t v1;

    if ((uint8_t)sub_144e71070(a1) == 0) {
        v1 = sub_1452e3b70(a1);
        if (v1 != 0) {
            return *(uint8_t *)v1 & 1;
        }
    }
    return 0;
}
