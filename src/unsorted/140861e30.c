#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140861e30.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/144efd4c0.h"

int8_t sub_140861e30(uint8_t a1)
{
    uint64_t v1;
    uint32_t v2;

    if ((uint8_t)sub_144efd4c0(1) == 0) {
        return 0;
    }
    v1 = *(uint64_u *)&g_14a9e88c0;
    if (*(uint8_t *)(v1 + 0x13175c) != 1) {
        return 0;
    }
    if (a1 == 0) {
        if (*(uint8_t *)(v1 + 0x131f1a) != 0) {
            return 0;
        }
        v2 = *(uint32_u *)&g_14abbef40;
        if (v2 < *(uint32_u *)&g_147f5620c) {
            return 0;
        }
        v1 = v2;
    }
    return *(uint8_t *)&g_146ab4ce5;
}
