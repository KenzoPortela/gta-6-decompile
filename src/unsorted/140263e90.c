#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140263e90.h"
#include "unsorted/140001000.h"
#include "unsorted/140004850.h"
#include "unsorted/140b44ec0.h"
#include "unsorted/144db7b80.h"

int32_t sub_140263e90(struct s_140263e90_0 *a1)
{
    struct s_140263e90_32 *v1;
    struct s_140263e90_34 *v2;
    uint32_t v3;

    v1 = (struct s_140263e90_32 *)sub_144db7b80(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = (struct s_140263e90_34 *)sub_140b44ec0(a1);
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = v2->f0x5c_32;
        }
    } else {
        v3 = *(uint32_u *)(v1->f0x20_64 + 288);
    }
    return v3;
}
