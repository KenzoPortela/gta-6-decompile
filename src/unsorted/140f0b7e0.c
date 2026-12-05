#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f0b7e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/140317110.h"
#include "unsorted/140386b20.h"
#include "unsorted/144da31b0.h"

void sub_140f0b7e0(struct s_140f0b7e0_0 *a1)
{
    a1->f0x28_8 = a1->f0x28_8 & 0xfe;
    sub_140f0b800(*(uint64_u *)&g_149e24e00 + 384); return;
}

void sub_140f0b800(struct s_140f0b800_0 *a1)
{
    struct s_140318010_0 *v1;

    a1->f0x6e_8 = 0;
    v1 = (struct s_140318010_0 *)sub_144da31b0((void *)a1 + 56);
    if (v1 != NULL) {
        sub_140318010(v1, 0x7585d45d); return;
    }
    return;
}
