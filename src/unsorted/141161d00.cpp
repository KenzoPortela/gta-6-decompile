#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141161d00.h"
#include "unsorted/14004ca20.h"
#include "unsorted/141161d50.h"
#include "unsorted/144e6d7e0.h"

int32_t class_14660cef0::vf4(struct s_14004dc20_0 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = (uint64_t)v1;
    } else {
        v2 = sub_141161d50(v1, this->f0x14_8, this->f0x15_8);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)v2);
}
