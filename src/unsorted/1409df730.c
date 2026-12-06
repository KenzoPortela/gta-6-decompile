#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1409df730.h"
#include "unsorted/140004b40.h"
#include "unsorted/14019c160.h"
#include "unsorted/140314330.h"
#include "unsorted/1409df7f0.h"
#include "unsorted/1409df830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ea5b80.h"
#include "unsorted/144ec6510.h"

int32_t sub_1409df730(uint64_t a1, struct s_1409df750_0 *a2)
{
    sub_1409df750(a2);
    return 0;
}

void sub_1409df750(struct s_1409df750_0 *a1)
{
    struct s_1409df7f0_0 *v1;
    struct s_1409df750_32 *v2;
    void *v3;

    v1 = (struct s_1409df7f0_0 *)a1->f0x10020_64;
    if (v1 != NULL) {
        sub_1409df7f0(v1);
        sub_144ec6720();
        sub_1409df830(a1->f0x10020_64);
        a1->f0x10020_64 = 0;
        sub_144ec6670();
    }
    v2 = (struct s_1409df750_32 *)a1->f0x10028_64;
    if (v2 != NULL) {
        v3 = (void *)v2->f0x48_64;
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 104);
    }
    sub_140004b40(&g_1479f6d50);
    sub_144ea5b80(&g_1478f6a10, a1);
    sub_144d9dab0(&g_1479f6d50); return;
}
