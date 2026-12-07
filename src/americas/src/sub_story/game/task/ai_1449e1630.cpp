#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449e1630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"

uint64_t class_1466a9750::vf94()
{
    uint32_t v1, v3, v4, v5, v7, v11, v12, v13;
    struct s_1449e1630_34 *v2;
    void *v6, *v10;
    struct s_1449e1630_32 *v8;
    struct s_1449e1630_33 *v9;

    v1 = this->f0x26c_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec8f0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = *(uint32_u *)*(uint64_u *)(((char *)(v6)) + v3 * v2->f0x8_32 + 80);
                    if (this->f0x2b8_32 != v7) {
                        this->f0x2b8_32 = v7;
                    }
                }
            }
        }
    }
    v8 = (struct s_1449e1630_32 *)sub_140dffb70(this->f0x268_32);
    if (v8 == NULL) {
        return (uint64_t)v8;
    }
    v9 = (struct s_1449e1630_33 *)v8->f0x48_64;
    if (v9 == NULL) {
        return (uint64_t)v8;
    }
    v10 = (void *)v9->f0x18_64;
    if (v10 == NULL) {
        return (uint64_t)v8;
    }
    v11 = *(uint32_u *)v10;
    if (this->f0x2d0_32 != v11) {
        this->f0x2d0_32 = v11;
    }
    v12 = v8->f0x10_32;
    if (this->f0x2e8_32 != v12) {
        this->f0x2e8_32 = v12;
    }
    v13 = v8->f0x14_32;
    if (this->f0x300_32 == v13) {
        v8 = (struct s_1449e1630_32 *)(uint64_t)v13;
    } else {
        this->f0x300_32 = v13;
        v8 = (struct s_1449e1630_32 *)(uint64_t)v13;
    }
    return (uint64_t)v8;
}
