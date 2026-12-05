#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401ef9d0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/141ff4930.h"
#include "unsorted/1450b1ff0.h"
#include "unsorted/1455db8cc.h"

int32_t class_1463c2af0::vf26(uint64_t a2, uint32_t a3)
{
    if (this->f0x290_64 == 0) {
        return 1;
    }
    if (a3 == 1) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_141ff4930(this);
        a2 = (uint32_t)a2;
    }
    return sub_1450b1ff0(this, a2);
}
