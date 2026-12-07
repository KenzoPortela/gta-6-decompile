#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdf950.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_140134e10.h"

void class_1466d16a0::sub_140cdf950(struct s_14001b020_1 *a2)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)this)) + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 4);
    v2 = *(uint32_u *)(((char *)(v1)) + 0x29754);
    a2->f0x0_64 = *(uint64_u *)(((char *)(v1)) + 0x29758);
    a2->f0x8_32 = v2;
    return;
}
