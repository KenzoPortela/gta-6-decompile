#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140675970.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140ea1df0.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144f136d0.h"
#include "unsorted/145204f00.h"
#include "unsorted/1452f56b0.h"

int32_t sub_140675970(struct s_140675970_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_140675970_32 *v3;

    if (a2 == 0) {
        if ((uint8_t)sub_145204f00(a1, 0, 0, 0, 0, 0) != 0) {
            return 0;
        }
        rsi = 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_140ea43e0(a1, 1) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)sub_1452f5830(a1->f0x9c_32);
    if (((uint8_t)v2 & 2) != 0) {
        return v1;
    }
    if (v2 == 0) {
        v3 = (struct s_140675970_32 *)sub_144d9f7c0(a1->f0x9c_32);
        if (v3 != NULL) {
            return sub_144f14c70(v3->f0x14_32, 0);
        }
    }
    return 0;
}
