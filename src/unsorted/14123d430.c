#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14123d430.h"
#include "unsorted/14004b660.h"
#include "unsorted/140052c00.h"
#include "unsorted/14010ae60.h"
#include "unsorted/140863ea0.h"
#include "unsorted/14123d500.h"
#include "unsorted/14123d570.h"
#include "unsorted/144dacd70.h"
#include "unsorted/144e72170.h"
#include "unsorted/145440ee0.h"

void sub_14123d430(struct s_14123d430_0 *a1)
{
    uint64_t v1, v3;
    void *v2;
    int32_t v4;
    uint8_t v5, v7;
    struct s_14123d570_0 *v6;

    v1 = a1->f0x8_64;
    if ((uint8_t)sub_145440ee0(v1) == 0) {
        return;
    }
    v2 = (void *)a1->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144dacd70() == 0) {
        return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3 + 1;
    v4 = 0xff000000;
    do {
        v5 = *(uint8_t *)(v2 + ((v4 >> 24) + v3) + 24);
        v4 = v4 + 16777216;
    } while (v5 == 30);
    if (*(uint8_t *)(*(uint64_u *)(v2 + ((uint64_t)v5 << 3) + 160) + 233) == 0) {
        return;
    }
    v6 = (struct s_14123d570_0 *)sub_144e726b0(*(uint32_u *)((v1 & 0xfffffffffffffff0) + 156));
    if (v6 != NULL) {
        sub_14123d570(v6);
    }
    v7 = *(uint8_t *)(v2 + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25);
    if (v7 != 30 && *(uint64_u *)(v2 + ((uint64_t)v7 << 3) + 160) != 0) {
        sub_14123d500(a1);
        a1->f0x214_8 = a1->f0x214_8 | 0x40;
    }
    return;
}
