#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1402e5260.h"
#include "unsorted/140007210.h"
#include "unsorted/142789f80.h"
#include "unsorted/143e45d70.h"
#include "unsorted/1455c6f30.h"

void sub_1402e5260(struct s_143e45d70_0 *a1, void *a2, uint32_t a3)
{
    struct s_1402e5260_32 *v1;
    uint64_t v2;

    v1 = (struct s_1402e5260_32 *)sub_1455c6f30(sub_143e45d70(a1, a3));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    *(uint64_u *)a2 = v2;
    return;
}
