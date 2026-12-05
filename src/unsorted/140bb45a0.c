#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bb45a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/140072810.h"
#include "unsorted/14037f1d0.h"
#include "unsorted/140d20ef0.h"

int32_t sub_140bb45a0(struct s_140bb45a0_0 *a1)
{
    uint64_t rsi;
    struct s_140bb45a0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_140bb45a0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x419_8 & 0xc0) == 0) {
        v2 = sub_140d230b0(a1);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 != 0) {
            return v3;
        }
        if ((uint8_t)sub_140072880(a1) != 0) {
            return v3;
        }
        return sub_14037f1d0(a1->f0x9c_32);
    }
    return 0;
}
