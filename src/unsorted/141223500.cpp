#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141223500.h"
#include "unsorted/140989c90.h"
#include "unsorted/141223540.h"

int8_t class_146651560::vf181()
{
    void *v1;
    uint8_t v2;

    v1 = (void *)sub_141223540(*(uint32_u *)(this->f0x10_64 + 156), 1);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v2 = (uint32_t)sub_1412235e0(v1) != 0;
    }
    return (v1 != NULL) & v2;
}
