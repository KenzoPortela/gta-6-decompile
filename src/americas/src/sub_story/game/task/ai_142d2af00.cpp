#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d2af00.h"
#include "americas/src/sub_story/game/task/ai_142d2add0.h"
#include "americas/src/sub_story/game/task/ai_142d2ae80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636a4e0 *class_14636a4e0::vf4()
{
    struct class_14636a4e0 *v1;
    void *v2, *v4, *v7, *v11;
    uint32_t v3, v9, v12, v13;
    uint64_t v5, v6, v8, v10, v14;

    v1 = (struct class_14636a4e0 *)sub_144f97130(40);
    if (v1 != NULL) {
        v2 = (void *)this->f0x8_64;
        ((struct class_14636a4e0 *)(v1))->ctor(((void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v2, 2))(v2, 0xba829ff8)   != 0 ? (uint64_t)v2 : 0)));
    }
    v3 = this->f0x1c_32;
    if (v3 != 0) {
        v4 = (void *)this->f0x20_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        do {
            v7 = *(ptr_u *)(((char *)(v4)) + v6);
            if (v7 == NULL) goto continue_b12;
            v8 = VCALL(v7, 4)(v7);
            if (v8 == 0) goto continue_b12;
            v9 = v1->f0x1c_32;
            if (v9 != v1->f0x18_32) {
                v10 = v9;
                v11 = (void *)v1->f0x20_64;
            } else {
                v12 = (v9 < 2 ? 1 : v9 >> 1) + v9;
                v11 = (void *)sub_144d9c140(8, (uint64_t)v12 << 3);
                v13 = v1->f0x1c_32;
                if (v13 != 0) {
                    memcpy(v11, ((void *)(v1->f0x20_64)), (uint64_t)v13 << 3);
                }
                v14 = v1->f0x20_64;
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
                v1->f0x20_64 = (uint64_t)v11;
                v1->f0x18_32 = v12;
                v10 = v1->f0x1c_32;
            }
            v1->f0x1c_32 = v10 + 1;
            *(uint64_u *)(((char *)(v11)) + ((uint64_t)(uint32_t)v10 << 3)) = v8;
        continue_b12:
            v6 = v6 + 8;
        } while (v5 != v6);
    }
    v1->f0x10_32 = this->f0x10_32;
    v1->f0x14_8 = this->f0x14_8;
    v1->f0x15_8 = this->f0x15_8;
    return v1;
}
