#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d1a290.h"
#include "americas/src/sub_story/game/physics/physics_140067750.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"

int32_t class_146370990::vf20(struct s_142d1a290_1 *a2)
{
    struct s_142d1a290_32 *v1;
    uint8_t v2;
    uint32_t v3, v6;
    uint16_t v4;
    void *v5;
    uint64_t v7, v8, v9;

    v1 = (struct s_142d1a290_32 *)a2->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x40_8;
    if (v2 != 1) {
        v3 = 0;
    } else {
        v4 = v1->f0x20_16;
        if (v4 == 0) {
            v3 = 0;
        } else {
            v5 = (void *)v1->f0x18_64;
            v6 = 2 - (uint32_t)v2;
            v7 = (uint64_t)((uint32_t)v4 << 4) * 5;
            v8 = 0;
            v3 = 0;
            do {
                v9 = v8 + 80;
                v3 = v3 + (*(uint32_u *)(((char *)(v5)) + v8 + 72) == v6);
                v8 = v9;
            } while (v7 != v8);
        }
    }
    return v3;
}
