#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14049bda0.h"
#include "unsorted/140001000.h"
#include "unsorted/1403e2310.h"
#include "unsorted/14049be10.h"
#include "unsorted/145154190.h"
#include "unsorted/1455db8cc.h"

void sub_14049bda0(uint8_t a1)
{
    if ((uint8_t)sub_14049be10() != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_145154190(*(uint64_u *)&g_1484cea58, *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776), 0, a1, 0);
    }
    return;
}
