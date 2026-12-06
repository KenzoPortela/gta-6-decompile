#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140628580.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140321c30.h"
#include "unsorted/140347ca0.h"

int32_t sub_140628580(struct s_140628580_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t local_10;

    sub_140347fd0(&local_10, &g_147bc8d00);
    v1 = (void *)a1->f0x1c8_64;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 10))(v1);
    }
    sub_1402c59f0(local_10);
    return v2;
}
