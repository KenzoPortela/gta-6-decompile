#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140c30080.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140c300b0.h"

void *class_1465347b0::vf5(uint64_t a2, struct s_140003ab0_36 *a3)
{
    float v1;
    void *v2;

    v1 = this->f0x30_f32;
    v2 = (void *)sub_140c300b0(this->f0x28_32, a3);
    *(float_u *)v2 = v1 * *(float_u *)v2;
    return v2;
}
