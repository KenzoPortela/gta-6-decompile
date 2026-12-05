#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140656070.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/140250850.h"
#include "unsorted/1406812e0.h"

void sub_140656070(void *a1, void *a2, uint64_t a3)
{
    struct s_140656070_32 *v1;
    uint64_t v2, v3, v4;
    uint8_t v5;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[32];

    v1 = *(ptr_u *)&g_14924f9a0;
    if (v1->f0x30_32 == 2048) {
        *(uint16_u *)a1 = 0xfffe;
        return;
    }
    v2 = 0x4fe96;
    v3 = 192;
    for (;;) {
        v4 = v1->f0x20_64 + v2;
        v5 = *(uint8_t *)v4;
        *(uint8_t *)v4 = v5 == 0 ? 1 : v5;
        if ((uint8_t)-v5 == 0) break;
        if (v3 == 2047) {
            *(uint16_u *)a1 = 0xfffe;
            return;
        }
        v2 = v2 + 1696;
        v3 = v3 + 1;
    }
    v1->f0x30_32 = v1->f0x30_32 + 1;
    *(uint16_u *)a1 = v3;
    local_4c = 0x1ffff;
    local_48 = 0;
    *(v256_u *)local_38 = *(v256_u *)a2;
    sub_140681370(v3, local_38, a3, &local_48, &local_4c);
    return;
}
