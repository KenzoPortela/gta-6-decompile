#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14017d6c0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14017d740.h"
#include "unsorted/14107d130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145034300.h"

struct class_14667b360 *sub_14017d6c0(struct s_145034300_1 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1;
    uint8_t v2;
    struct class_14667b360 *v3;

    v1 = a6;
    v2 = a5;
    v3 = (struct class_14667b360 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(176, 16);
    ((struct class_14667b360 *)(v3))->ctor();
    sub_145034300(v3, a1, a2, a3, a4, v2, v1);
    return v3;
}
