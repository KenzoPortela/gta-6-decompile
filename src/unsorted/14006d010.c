#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14006d010.h"
#include "unsorted/140005030.h"
#include "unsorted/14006d070.h"
#include "unsorted/140d943b0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/14518c6d0.h"

struct s_14006d010_0 *sub_14006d010(struct s_14006d010_0 *a1, struct s_14006d010_1 *a2)
{
    struct s_14006d0b0_0 *v1;
    uint32_t v2;
    struct s_14006d010_32 *v3;

    v1 = (struct s_14006d0b0_0 *)sub_14518cf10(*(uint32_u *)((a2->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14006d010_32 *)sub_14006d070(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = (uint8_t)sub_140d94e00(*(uint32_u *)(v3->f0x10_64 + 156));
        }
    }
    a1->f0x0_32 = 0;
    sub_144ec3e30(a1, v2);
    return a1;
}
