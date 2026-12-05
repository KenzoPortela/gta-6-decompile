#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140549c90.h"
#include "unsorted/140549cc0.h"

int8_t sub_140549c90(uint64_t a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1 - 2;
    if (v1 <= 8) {
        if (((uint32_t)353 >> ((uint32_t)v1 & 0x1f)) & 1) {
            return 0;
        }
    }
    v2 = sub_140549cc0(a1);
    return (uint8_t)v2 ^ 1;
}
