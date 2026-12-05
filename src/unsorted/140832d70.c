#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140832d70.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1409ad580.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/145247960.h"

void sub_140832d70(struct s_140832d70_0 *a1)
{
    uint8_t v1;
    void *v2;

    v1 = a1->f0x34_8;
    v2 = (void *)sub_144e3bfa0(a1);
    sub_145248740(v2, *(uint32_u *)&g_1492ab4d4);
    if ((v1 & 1) == 0) {
        a1->f0x34_8 = a1->f0x34_8 | 1;
        sub_1409ad760(a1); return;
    }
    return;
}
