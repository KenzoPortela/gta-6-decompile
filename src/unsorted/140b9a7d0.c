#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b9a7d0.h"
#include "unsorted/140040580.h"
#include "unsorted/140073530.h"
#include "unsorted/14110ee30.h"
#include "unsorted/144da3550.h"
#include "unsorted/144f20ff0.h"

int32_t sub_140b9a7d0(uint32_t a1)
{
    struct s_140b9a7d0_32 *v1, *v2;
    uint8_t local_20[16];

    v1 = (struct s_140b9a7d0_32 *)sub_144f20ff0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        sub_140073530(local_20, v1->f0x58_32, v1->f0x5c_32);
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) != 0) {
            v2 = (struct s_140b9a7d0_32 *)sub_14110ee30(local_20, 30);
        } else {
            v2 = NULL;
        }
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}
