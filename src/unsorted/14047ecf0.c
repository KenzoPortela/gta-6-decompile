#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14047ecf0.h"
#include "unsorted/140088aa0.h"
#include "unsorted/140193010.h"
#include "unsorted/142570900.h"
#include "unsorted/1455adae0.h"

uint64_t sub_14047ecf0(struct s_14047ecf0_0 *a1, struct s_14047ecf0_1 *a2)
{
    uint64_t v1;

    a2->f0xc_8 = *(uint8_t *)&g_146cad4d0;
    sub_142570900(a1);
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4248;
    a1->f0xa0_64 = *(uint64_u *)v1;
    *(uint64_u *)v1 = 0;
    a1->f0xa8_8 = 0;
    return ((uint64_t (*)(FD_ANYARGS))sub_1455adae0)();
}
