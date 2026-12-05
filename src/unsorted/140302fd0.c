#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140302fd0.h"
#include "unsorted/140058f30.h"
#include "unsorted/14014ede0.h"
#include "unsorted/143b254d0.h"
#include "unsorted/144e929d0.h"

void sub_140302fd0(uint32_t a1)
{
    struct s_140302fd0_32 *v1;
    uint32_t v2;

    v1 = (struct s_140302fd0_32 *)sub_144e929d0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)v1->f0x99_8 & 7;
    if (v2 == 4) {
        sub_140058f30(&g_1492653a0, a1); return;
    }
    if (v2 == 5) {
        sub_140058f30(&g_149f13f68, a1);
    } else if (v2 != 6) {
        return;
    }
    sub_143b254d0(a1); return;
}
