#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140369370.h"
#include "unsorted/140369730.h"
#include "unsorted/1419e4ba0.h"
#include "unsorted/144fc59d0.h"

int32_t sub_140369370(void *a1)
{
    void *v1, *v3;
    uint64_t v2, v4;

    v1 = a1 + 72;
    v2 = sub_140369730(v1);
    v3 = a1 + 56;
    v4 = sub_144fc59d0(v3);
    if (((uint8_t)v2 & (uint8_t)v4) == 1) {
        return sub_1419e4dd0(v1);
    }
    return v4;
}
