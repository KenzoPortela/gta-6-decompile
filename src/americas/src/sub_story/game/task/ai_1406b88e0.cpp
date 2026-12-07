#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1406b88e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"

uint64_t sub_1406b88e0(uint32_t a1)
{
    struct s_1406b88e0_32 *v1;
    uint32_t v2, v3, v6;
    void *v4, *v5;

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_149977318));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a1 & 0x1ffff;
    v3 = ~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32;
    if (v3 == 0) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
            v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 2))(v5, v3)   - 1;
            if (v6 <= 2) {
                return sub_1406b8960(((struct s_1406b8960_0 *)(v5)), *(uint32_u *)&g_14abbef4c);
            }
            v1 = (struct s_1406b88e0_32 *)(uint64_t)v6;
        }
    }
    return (uint64_t)v1;
}

int32_t class_146354460::vf2()
{
    return this->f0x3d8_32;
}

uint64_t sub_1406b8960(struct s_1406b8960_0 *a1, float a2)
{
    uint8_t local_38[13];

    VCALL(&a1->f0x3e0_64, 4)(((char *)((void *)a1)) + 992);
    *(ptr_u *)local_38 = (void *)&g_146188928;
    *(float_u *)&local_38[8] = a2;
    *(uint8_t *)&local_38[12] = 1;
    return VCALL(&a1->f0x3e0_64, 3)(((char *)((void *)a1)) + 992, local_38);
}
