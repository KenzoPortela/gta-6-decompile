#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b396d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"

uint64_t sub_140b396d0(void *a1)
{
    struct s_140b396d0_32 *v1;

    v1 = *(ptr_u *)a1;
    return sub_140b396f0(v1->f0x0_64, v1->f0x8_32, v1->f0x10_32);
}

uint64_t sub_140b396f0(struct s_140b39700_0 *a1, uint32_t a2, uint32_t a3)
{
    return sub_140b39700(a1, a2, a3);
}

uint64_t sub_140b39700(struct s_140b39700_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a1->f0x10_32;
    return memset((void *)a1 + a2 * v1 + 40, 0, a3 * v1);
}
