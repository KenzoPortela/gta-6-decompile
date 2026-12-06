#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1405c7e30.h"
#include "unsorted/140032130.h"
#include "unsorted/1402c0eb0.h"
#include "unsorted/1405c7e60.h"
#include "unsorted/145168af0.h"

uint64_t class_1464ed130::vf8()
{
    struct s_1405c7e30_32 *v1;
    uint16_t v2;

    sub_145168af0(this);
    v1 = (struct s_1405c7e30_32 *)sub_1405c7e60(this->f0x10_32);
    this->f0x20_64 = (uint64_t)v1;
    if (v1 != NULL) {
        v2 = v1->f0x8_16;
        this->f0x8_16 = v2;
        v1 = (struct s_1405c7e30_32 *)(uint64_t)v2;
    }
    return (uint64_t)v1;
}
