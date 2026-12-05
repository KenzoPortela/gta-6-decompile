#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e9e090.h"
#include "unsorted/14002d130.h"
#include "unsorted/140178600.h"
#include "unsorted/140238170.h"
#include "unsorted/140e67290.h"
#include "unsorted/140e9e110.h"
#include "unsorted/14571db80.h"

uint64_t sub_140e9e090(struct s_140e9e090_0 *a1, struct s_140e67290_1 *a2)
{
    struct s_140e9e090_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    uint8_t v5;

    if (a1->f0x360_32 != 5) {
        if ((uint8_t)sub_140e9e110(a1, a2) == 0) {
            sub_140e67290(a1, a2);
        }
    }
    v1 = (struct s_140e9e090_32 *)a1->f0x0_64;
    v2 = v1->f0x12c_32;
    if (v2 < 1) {
        return (uint64_t)v1;
    }
    v3 = 0;
    do {
        v4 = *(uint64_u *)(a1->f0x0_64 + 304);
        v5 = *(uint8_t *)(v4 + v3) & 7;
        if (v5 == 5) {
            v1 = (struct s_140e9e090_32 *)sub_14571db80(a1->f0x38_64, (uint32_t)v3);
        } else {
            v1 = (struct s_140e9e090_32 *)((v4 & 0xffffffffffffff00) | v5);
        }
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return (uint64_t)v1;
}
