#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420c1730.h"
#include "americas/src/sub_story/game/scene/scene_140a7ba40.h"
#include "americas/src/sub_story/game/audio/audio_1412a94d0.h"
#include "americas/src/sub_story/game/network/network_141912270.h"

int8_t class_1465cbae0::vf4(struct s_140a7ba40_1 *a2)
{
    struct s_140a7bac0_0 *v1;
    struct s_1420c1730_32 *v2;
    void *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = (struct s_140a7bac0_0 *)a2->f0x90_64;
    v2 = (struct s_1420c1730_32 *)sub_140a7bac0(v1);
    if (v2 == NULL) {
        return 0 & (uint8_t)(uint64_t)v1;
    }
    v1 = (struct s_140a7bac0_0 *)v2->f0x38_64;
    if (v1 == NULL) {
        return 0 & (uint8_t)(uint64_t)v1;
    }
    if ((v2->f0x88_8 & 0x10) != 0) {
        v3 = ((char *)((void *)v2)) + 96;
    } else {
        v3 = ((char *)((void *)v1)) + 644;
    }
    v4 = ((uint64_t)(sub_1412a94d0(*(uint32_u *)v3, this->f0x10_32, this->f0x14_32, this->f0x18_8)));
    v5 = 1;
    return v5 & (uint8_t)(uint64_t)(uint32_t)v4;
}
