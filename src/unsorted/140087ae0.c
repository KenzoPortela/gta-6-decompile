#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140087ae0.h"
#include "unsorted/14003ef50.h"
#include "unsorted/144efd4c0.h"

int8_t sub_140087ae0(uint32_t a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((((uint8_t)sub_144efd4c0(1) ^ 1) | a2) != 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef44 & 0x3f;
        v1 = v2 == a1;
    }
    return v1;
}
