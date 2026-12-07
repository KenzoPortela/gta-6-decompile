#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414aa370.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

uint64_t sub_1414aa370(void *a1)
{
    return sub_1414aa380(a1 + 8);
}

void *sub_1414aa380(struct s_1414aa380_0 *a1)
{
    void *v1;

    v1 = (void *)sub_1414aa3a0(a1->f0x0_32);
    a1->f0x8_64 = (uint64_t)v1;
    return v1;
}

void *sub_1414aa3a0(uint32_t a1)
{
    uint32_t v1;
    struct s_1414aa3a0_32 *v2;

    v1 = *(uint32_u *)&g_14ab3cd68;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)(*(uint64_u *)&g_14ab3cd60 + ((uint64_t)(a1 % v1) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    while (v2->f0x0_32 != a1) {
        v2 = (struct s_1414aa3a0_32 *)v2->f0x20_64;
        if (v2 == NULL) {
            return NULL;
        }
    }
    return (void *)v2 + 4;
}
