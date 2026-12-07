#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145140650.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/network/network_1400faaa0.h"
#include "americas/src/sub_story/game/task/ai_1452eccf0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c3b30.h"
#include "americas/src/sub_story/game/peds/peds_1456b1080.h"

uint64_t class_146514850::vf22(void *a2, uint64_t x1)
{
    uint64_t v1, v4, v6;
    void *v2;
    uint32_t v3;
    struct s_145140650_33 *v5;

    v1 = this->vt->vf12__purecall(this);
    if ((uint8_t)v1 == 0) {
        this->f0x5e_8 = this->f0x5e_8 & 0xdf;
        return v1;
    }
    v2 = ((char *)(a2)) + 2848;
    v3 = 0;
    for (;;) {
        v4 = (uint64_t)this->vt->vf11__purecall;
        if (v4 != (uint64_t)sub_1454c3b30) {
            if (v4 == (uint64_t)sub_1456b1080) {
                v1 = 1;
            } else {
                v1 = ((fn_t)v4)(this);
            }
        } else {
            v1 = *(uint32_u *)(this->f0x70_64 + 4);
        }
        if (v3 >= (uint32_t)v1) break;
        v5 = (struct s_145140650_33 *)this->vt->vf17__purecall(this, v3);
        if (v5 != NULL) {
            sub_1452ed040(((char *)((void *)v5)) + 32, 3, ((struct class_1465f6d88 *)(v5->f0x10_64)), v2, 1, 0, 0);
        }
        v6 = this->vt->vf24__purecall(this, a2, v5);
        this->f0x5f_8 = (this->f0x5f_8 & 0xfd) | ((uint8_t)v6 << 1);
        v3 = v3 + 1;
    }
    this->f0x5e_8 = this->f0x5e_8 & 0xdf;
    return v1;
}
