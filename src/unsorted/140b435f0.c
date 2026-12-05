#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b435f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/140b43640.h"
#include "unsorted/14526e340.h"

int8_t sub_140b435f0(struct s_140b435f0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_140b43640_0 *v3;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_140b43640_0 *)sub_14526e340(local_28);
    }
    return sub_140b43640(v3, a2, a3, a4);
}
