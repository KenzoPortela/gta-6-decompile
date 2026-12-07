#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b37210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_1456b38f0.h"
#include "americas/src/sub_story/game/scene/scene_145853260.h"

int32_t class_1461da3a0::vf10()
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = *(uint32_u *)(this->f0xa8_64 + 32) & 2;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = (void *)this->f0x70_64;
        if (v3 == NULL) {
            return 0;
        }
        v2 = sub_140364940(((struct class_146627d10 *)(((char *)(v3)) + 16)));
        if ((*(uint8_t *)(this->f0xa8_64 + 32) & 0x10) != 0 && this->f0xb8_32 == 279) {
            sub_1456b3bb0();
            v2 = (uint32_t)v2;
        }
        if ((uint32_t)v2 == 0) {
            return 0;
        }
    }
    v4 = this->f0xa0_64;
    if (v4 != 0) {
        sub_145853260(v4, *(uint32_u *)&g_14abbef40);
        this->f0xa0_64 = 0;
        return v2;
    }
    return v2;
}
