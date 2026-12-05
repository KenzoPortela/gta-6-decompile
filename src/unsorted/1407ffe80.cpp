#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1407ffe80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140034db0.h"
#include "unsorted/1407ffb40.h"
#include "unsorted/144f626a0.h"
#include "unsorted/1455db8cc.h"

struct class_146699e40 *class_146699e40::ctor(struct class_146696f80 *a2, struct s_140034e90_1 *a3)
{
    ((struct class_146696f80 *)((struct class_146696f80 *)this))->ctor(a2, a3);
    this->vt = ((struct class_146699e40_vtbl *)((void *)&g_146699e40));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x3b40_8 = 0;
    }
    this->sub_144f62b10(((void *)(a2->f0x10_64)), a3);
    return this;
}
