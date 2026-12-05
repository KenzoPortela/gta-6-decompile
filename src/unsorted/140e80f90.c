#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e80f90.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140e81000.h"
#include "unsorted/141795430.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1454c6f00.h"

int32_t sub_140e80f90(void *a1, void *a2, struct s_1454c6f00_1 *a3)
{
    uint64_t v1, v2;
    uint8_t local_228[228];
    uint8_t local_108[240];

    sub_1454c6f00(local_228, a3);
    v1 = ((uint64_t (*)(FD_ANYARGS))sub_140e81000)(a1, a2, local_228);
    sub_1403c9020(local_108);
    if (*(uint16_u *)&local_228[226] != 0) {
        v2 = *(uint64_u *)&local_228[216];
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    return v1;
}
