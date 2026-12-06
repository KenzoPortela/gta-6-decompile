#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140986b90.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140193ed0.h"
#include "unsorted/14032b580.h"

void sub_140986b90(void *a1, struct s_140986b90_1 *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v3;
    void *v2;
    uint128_t local_48;

    v1 = a5;
    local_48 = 0;
    v2 = (void *)a2->f0x0_64;
    v3 = VCALL(v2, 52)(v2, a2->f0x8_32);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a3, 2))(a3, (uint32_t)v3, a4, v1, &local_48)   != 0) {
        sub_14032bb40(a1, a2, &local_48, a6, 0x3f800000);
    }
    return;
}
