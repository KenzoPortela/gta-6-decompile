#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140448350.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140233970.h"
#include "unsorted/1404483c0.h"

int32_t sub_140448350(void *a1, struct s_140448350_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140448350_33 *v3;
    uint8_t local_10[8];

    v1 = a2->f0x0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) == (uint16_t)(v1 >> 16)) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL && (v3->f0x1d_8 & 1) != 0) {
            return 0;
        }
    }
    sub_1404483c0(local_10, a1, a2, a3);
    return (uint32_t)(0.0f == *(float_u *)&local_10[4]);
}
