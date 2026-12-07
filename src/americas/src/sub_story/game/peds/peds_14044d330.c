#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14044d330.h"

int8_t sub_14044d330(uint64_t a1)
{
    return sub_14044d340(a1);
}

int8_t sub_14044d340(uint64_t a1)
{
    uint8_t v1;

    v1 = ((uint8_t)sub_14044d360(a1) << 1) + 1;
    return v1;
}

int8_t sub_14044d360(uint64_t a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_1492dd808;
    v2 = *(uint32_u *)&g_1492dd804;
    v3 = (uint64_t)v2 << 3;
    v4 = v1 + v3;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v1 != v4;
    }
    do {
        if (*(uint64_u *)v1 == a1) {
            return v1 != v4;
        }
        v1 = v1 + 8;
        v3 = v3 - 8;
    } while (v3 != 0);
    return v4 != v4;
}
