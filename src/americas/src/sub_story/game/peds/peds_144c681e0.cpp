#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144c681e0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/network/network_1419b7280.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_146705380::vf15()
{
    void *v1;
    uint64_t v2;
    uint32_t v3, v4;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2);
    sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
    v2 = sub_14023f610(((struct class_1466857a0 *)(local_20)), ((struct s_140069d60_32 *)(this)), 0);
    if ((uint32_t)v2 != 0) {
        return v2;
    }
    v3 = this->f0x98_32;
    if (v3 == 0) {
        v4 = *(uint32_u *)(this->f0x8_64 + 56);
        if ((uint8_t)sub_1439e4050(v4) == 0) {
            v2 = 0;
        } else {
            this->f0x98_32 = v4;
            v2 = 2;
        }
    } else {
        v2 = (uint32_t)((uint8_t)sub_1439e40a0(v3) ^ 1) << 1;
    }
    return v2;
}
