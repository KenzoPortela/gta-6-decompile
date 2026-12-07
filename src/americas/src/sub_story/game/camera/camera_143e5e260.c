#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143e5e260.h"

int8_t sub_143e5e260(void *a1)
{
    struct s_143e5e260_32 *v1;
    int32_t v2;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x7c6_16;
    return (int32_t)(v1->f0x7c2_16 - (uint32_t)v1->f0x7c0_16 + v2) % v2 != 0;
}
