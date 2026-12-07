#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef5000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140086fd0.h"

int32_t class_14651ca30::vf3(void *a2)
{
    struct s_145ef5000_32 *v1;
    void *v2;
    uint16_t v3, v4;
    uint64_t v5, v7;
    uint32_t v6;

    v1 = ((struct s_145ef5000_32 *)(*(ptr_u *)&g_14ab760a0));
    v2 = *(ptr_u *)(*(uint64_u *)a2 + 6816);
    v3 = *(uint16_u *)(*(uint64_u *)(v1->f0x40_64 + ((uint64_t)v1->f0x72c_32 << 3)) + 206);
    v4 = *(uint16_u *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)this->f0x9c4_32 << 3)) + 206);
    v5 = (uint64_t)(uint32_t)v3 * 544 + (uint64_t)v2 + ((uint64_t)((uint32_t)v4 >> 6) << 3);
    *(uint64_u *)v5 = *(uint64_u *)v5 | ((uint64_t)1 << (~(uint8_t)v4 & 0x3f));
    v6 = (uint32_t)v3 >> 6;
    v7 = (uint64_t)(uint32_t)v4 * 544 + (uint64_t)v2 + ((uint64_t)v6 << 3);
    *(uint64_u *)v7 = *(uint64_u *)v7 | ((uint64_t)1 << (~(uint8_t)v3 & 0x3f));
    return v6;
}
