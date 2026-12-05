#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e43150.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140047dc0.h"
#include "unsorted/144e4c850.h"

int32_t sub_140e43150(uint32_t a1, uint8_t a2, uint32_t a3)
{
    struct s_140e43150_32 *v1;
    uint32_t v2;
    struct s_140047dc0_0 *v3;
    uint32_t local_14;

    local_14 = 0xffffffff;
    v1 = (struct s_140e43150_32 *)sub_144e4c850(a1, a2);
    if (((a3 != 0) & (v1 != NULL)) != 1) {
        v2 = 0xffffffff;
    } else {
        v3 = *(ptr_u *)(v1->f0x18_64 + 24);
        if (v3 == NULL) {
            v2 = 0xffffffff;
        } else {
            sub_140047dc0(v3, a3, &local_14);
            v2 = local_14;
        }
    }
    return v2;
}
