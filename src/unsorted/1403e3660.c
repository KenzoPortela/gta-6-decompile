#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1403e3660.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14300af80.h"
#include "unsorted/144efd450.h"
#include "unsorted/144f998c0.h"

uint64_t sub_1403e3660(struct s_1403e3660_0 *a1, uint32_t a2)
{
    struct s_1403e3660_32 *v1;
    struct s_1403e3660_33 *v2, *v3;

    v1 = (struct s_1403e3660_32 *)sub_144efd450(a1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1403e3660_33 *)v1->f0x18_64;
    if (v1->f0x14c_8 != 0 || v1->f0x10_64 != 0) {
        v1 = (struct s_1403e3660_32 *)((uint64_t (*)(FD_ANYARGS))sub_14300bd10)(a1, a2);
    }
    while (v2 != NULL) {
        v3 = (struct s_1403e3660_33 *)sub_144f99dc0(v2->f0x9c_32);
        v1 = (struct s_1403e3660_32 *)((uint64_t (*)(FD_ANYARGS))sub_14300bd10)(v2, a2);
        v2 = v3;
    }
    return (uint64_t)v1;
}
