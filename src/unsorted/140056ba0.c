#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140056ba0.h"
#include "unsorted/140004430.h"
#include "unsorted/140037a50.h"
#include "unsorted/140051e80.h"
#include "unsorted/140056a20.h"
#include "unsorted/140056cb0.h"
#include "unsorted/144e7f410.h"

uint64_t sub_140056ba0(struct s_140056ba0_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_140056ba0_32 *v1;
    void *v2, *v3;

    v1 = (struct s_140056ba0_32 *)a1->f0x8_64;
    v1->f0x121a4_8 = 1;
    sub_140056a20(v1, a2, a3, a4);
    v2 = (void *)v1->f0x12198_64;
    if ((*(uint32_u *)v2 & 0xc000000) != 0) {
        return (uint64_t)v2;
    }
    v2 = (void *)sub_144e88f60(v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v3 = (void *)v1->f0x12198_64;
    while ((*(uint32_u *)v3 & 0xe000000) != 0x2000000) {
        sub_140037a50(v3, 0, 1);
    }
    return sub_140056cb0(v1, __noarg, __noarg);
}
