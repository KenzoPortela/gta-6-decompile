#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408aadb0.h"
#include "unsorted/1400967e0.h"
#include "unsorted/140344780.h"
#include "unsorted/144da28d0.h"
#include "unsorted/144fab310.h"

int8_t sub_1408aadb0(void)
{
    sub_1408aadc0();
    return 1;
}

void sub_1408aadc0(void)
{
    uint32_t v1;
    uint64_t v2, v3;
    void *v4;

    sub_144fab4b0(1);
    v1 = *(uint32_u *)&g_149f360f8;
    *(uint8_t *)&g_147c18b80 = 1;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 4;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(g_149f160f8 + v3);
            VCALL(v4, 63)(v4, 2);
            v3 = v3 + 16;
        } while (v2 != v3);
    }
    *(uint8_t *)&g_147c18b80 = 0;
    *(uint32_u *)&g_149f160f4 = 0;
    sub_144da28d0(1); return;
}
