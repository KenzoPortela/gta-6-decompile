#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401bc030.h"
#include "unsorted/140014c60.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14016cf40.h"
#include "unsorted/144da6210.h"
#include "unsorted/144ede720.h"
#include "unsorted/14507a110.h"
#include "unsorted/14507a120.h"

void sub_1401bc030(struct s_144ede720_0 *a1, struct s_1401bc030_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    void *v1;
    uint32_t local_c;

    v1 = (void *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_1401bc070(v1, local_c); return;
        }
    }
    return;
}

uint64_t sub_1401bc070(void *a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;

    v1 = a1 + 96;
    v2 = (uint8_t)sub_14507a120(a2);
    return ((uint64_t (*)(FD_ANYARGS))sub_14507a110)(v1, v2);
}
