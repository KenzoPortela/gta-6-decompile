#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404f1420.h"
#include "unsorted/1404f1450.h"

void class_146632240::vf4(float a2, float a3)
{
    uint8_t local_c[12];

    *(float_u *)local_c = a2;
    *(float_u *)&local_c[4] = a3;
    *(uint32_u *)&local_c[8] = 0;
    sub_1404f1450(((struct s_1404f1450_0 *)(((char *)((void *)this)) + 16)), ((struct s_14001b020_1 *)(local_c)));
    return;
}
