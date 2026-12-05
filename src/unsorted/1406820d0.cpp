#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406820d0.h"
#include "unsorted/140682120.h"

void class_1461f7d50::vf2()
{
    uint64_t v1, v2;
    float v3;

    v1 = this->f0x20_64;
    v2 = ((uint64_t)(((char *)(sub_140682120(((void *)(v1)), 0))) + 8));
    v3 = *(float_u *)v2;
    this->f0x98_8 = f32_lessgreater(0.0f, v3) | f32_unordered(0.0f, v3);
    *(uint32_u *)v2 = 0;
    *(uint32_u *)(((char *)(sub_140682120(((void *)(v1)), 1))) + 8) = 0;
    return;
}
