#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14010a360.h"
#include "unsorted/14010a390.h"
#include "unsorted/140388080.h"

int32_t sub_14010a360(uint8_t a1)
{
    uint64_t v1;

    v1 = sub_14010a390(255);
    if (((a1 ^ 1) | (uint8_t)v1) == 0) {
        sub_140388490();
        v1 = (uint32_t)v1;
    }
    return v1;
}
