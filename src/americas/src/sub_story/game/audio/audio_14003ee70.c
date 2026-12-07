#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14003ee70.h"
#include "americas/src/sub_story/game/audio/audio_1400761a0.h"
#include "americas/src/sub_story/game/physics/physics_140735660.h"

void *sub_14003ee70(struct s_14003ee70_0 *a1, uint32_t a2)
{
    struct s_14003ee70_32 *v1;
    uint64_t v2, v4;
    void *v3;

    v1 = (struct s_14003ee70_32 *)a1->f0x8_64;
    v2 = sub_140735660(v1->f0x90_64, a2);
    if ((uint16_t)v2 == 0xffff) {
        v3 = NULL;
    } else {
        if ((uint8_t)sub_1400761a0(a1, (uint16_t)v2) == 0) {
            v4 = *(uint64_u *)(a1->f0x10_64 + 32) + ((uint32_t)((uint64_t)(uint16_t)(a1->f0x20_16 + (uint16_t)v2) * 5) << 4) + 40;
        } else {
            v4 = ((uint32_t)(uint16_t)v2 << 3) + v1->f0x70_64;
        }
        v3 = *(ptr_u *)v4;
    }
    return v3;
}
