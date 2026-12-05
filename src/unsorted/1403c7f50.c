#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403c7f50.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140066af0.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144ed5c10.h"
#include "unsorted/1451edd10.h"

uint64_t sub_1403c7f50(uint64_t a1, uint32_t a2)
{
    struct s_1403c7f50_32 *v1;
    uint64_t v2;

    v1 = (struct s_1403c7f50_32 *)sub_144ed5c10(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_1451edeb0(a1, a2) != 0) {
            v2 = sub_1451ede30(sub_144db62a0(a1), a2);
            return sub_1403c7fb0(v1->f0x2c_32, v1->f0x30_64, (uint32_t)v2);
        }
    }
    return 0;
}

uint64_t sub_1403c7fb0(int32_t a1, uint64_t a2, int32_t a3)
{
    struct s_1403c7fb0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1403c7fb0_32 *)sub_1451ede80((uint32_t)a1, a2, (uint32_t)a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x28_64;
    }
    return v2;
}
