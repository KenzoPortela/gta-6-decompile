#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b61d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140a7c620.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"

int32_t class_1466e57b0::vf3()
{
    void *v1, *v2, *v4;
    uint32_t v3;
    uint64_t v5, v7;
    struct s_1450cb0e0_0 *v6;

    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1);
        v2 = (void *)this->f0x28_64;
        if (v2 != NULL) {
            VCALL(v2, 0)(v2, 1);
        }
        this->f0x28_64 = 0;
    }
    this->f0x38_8 = 0;
    this->f0x34_32 = 0;
    this->f0x3c_32 = 0xffffffff;
    v3 = this->f0x44_32;
    if (v3 != 0) {
        v4 = (void *)this->f0x48_64;
        v5 = (uint64_t)v3 << 3;
        for (;;) {
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)v4));
            if (v6 != NULL) {
                sub_1450cb0e0(v6, v4);
            }
            *(uint64_u *)v4 = 0;
            v4 = ((char *)(v4)) + 8;
            v7 = v5 - 8;
            if (v5 == 8) break;
            v5 = v7;
        }
    }
    this->f0x44_32 = 0;
    this->f0x54_32 = 0;
    return 0;
}
