#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14121ea60.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140acba60.h"
#include "unsorted/14121eab0.h"
#include "unsorted/1440aa8b0.h"

void sub_14121ea60(struct s_1440ab850_0 *a1, uint128_t a2)
{
    struct s_14121ea60_32 *v1;

    v1 = (struct s_14121ea60_32 *)sub_140acc010(a1, 0x11ed98ff);
    if (v1 != NULL) {
        v1->f0x8_32 = a2;
        return;
    }
    sub_14121eab0(a1, 0x11ed98ff, a2); return;
}
