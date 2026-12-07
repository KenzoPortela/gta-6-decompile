#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14507b460.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"

void *sub_14507b460(struct s_14507b460_0 *a1)
{
    struct s_14507b460_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_147bc5d90;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = a1->f0xc_16;
    if (((uint32_t)*(uint8_t *)(v1->f0x40_64 + (v2 >> 3)) >> (v2 & 7)) & 1) {
        return (void *)(v2 * v1->f0x20_32 + v1->f0x18_64);
    }
    return sub_14507b4a0();
}

uint64_t sub_14507b497(void)
{
    uint64_t rcx;

    return sub_14507b46c(rcx, *(uint64_u *)&g_147bc5d90);
}

int32_t sub_14507b4a0(void)
{
    return 0;
}
