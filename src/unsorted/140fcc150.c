#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fcc150.h"
#include "unsorted/140057810.h"
#include "unsorted/140fca020.h"

void sub_140fcc150(struct s_140fcc150_0 *a1, void *a2)
{
    struct s_140fcc150_32 *v1;
    uint32_t v2;

    v1 = (struct s_140fcc150_32 *)a1->f0x30_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x62d9bfce)   == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(a1->f0x30_64 + 12);
    }
    *(uint32_u *)a2 = v2;
    return;
}
