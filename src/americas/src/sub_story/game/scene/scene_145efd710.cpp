#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145efd710.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b5a80.h"

int32_t class_146546bd0::vf3(void *a2)
{
    void *v1;
    int16_t v2, v3;
    uint64_t v4, v6;
    uint32_t v5;

    v1 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
    v2 = *(uint16_u *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)this->f0x800_32 << 3)) + 206);
    v3 = *(uint16_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a02dfb8 + 1088) + 136) + 240) + 206);
    v4 = (uint64_t)(uint32_t)v3 * 544 + (uint64_t)v1 + ((uint64_t)((uint32_t)v2 >> 6) << 3);
    *(uint64_u *)v4 = *(uint64_u *)v4 | ((uint64_t)1 << (~(uint8_t)v2 & 0x3f));
    v5 = (uint32_t)v3 >> 6;
    v6 = (uint64_t)(uint32_t)v2 * 544 + (uint64_t)v1 + ((uint64_t)v5 << 3);
    *(uint64_u *)v6 = *(uint64_u *)v6 | ((uint64_t)1 << (~(uint8_t)v3 & 0x3f));
    return v5;
}
