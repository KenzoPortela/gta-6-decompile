#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8b8c0.h"

int8_t sub_140a8b8c0(void *a1, uint64_t a2, uint32_t a3)
{
    struct s_140a8b8c0_32 *v1;
    uint64_t v2, v3;
    int16_t v4;

    v1 = *(ptr_u *)a1;
    v2 = VCALL(v1, 130)(v1, a3);
    v3 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)a1 + 424) + 40) + ((uint32_t)((uint64_t)(uint16_t)v2 * 5) << 4);
    v4 = *(uint16_u *)(v3 + 72);
    return (*(uint8_t *)(v3 + 64) >> 5) & !((*(uint32_u *)(a1 + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 8) >> ((uint32_t)(uint16_t)v4 & 0x1f)) & 1);
}
