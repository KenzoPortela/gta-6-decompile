#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14203e8a0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

int8_t class_14647b8b0::vf4(struct s_1400704c0_1 *a2)
{
    uint16_t v1;
    uint32_t v2;
    void *v3, *v8, *v14;
    uint64_t v4, v5, v7, v9, v10, v12, v15, v16, v18;
    struct class_146600350 *v6;
    struct class_146600350 *v11;
    uint8_t v13, v17, v20, v21;
    struct class_146600350 *v19;

    v1 = this->f0x18_16;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = this->f0x20_32;
    if (__builtin_expect(!!(v2 == 1), 0)) {
        v3 = (void *)this->f0x10_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            v6 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 != NULL) {
                v7 = sub_14519fae0(v6, a2);
                if (__builtin_expect(!!((uint8_t)v7 != 0), 1)) {
                    return 1;
                }
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        return 0;
    }
    if (v2 == 0) {
        v8 = (void *)this->f0x10_64;
        v9 = (uint64_t)v1 << 3;
        v10 = 0;
        do {
            v11 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            if (v11 == NULL) {
                return 0;
            }
            v12 = sub_14519fae0(v11, a2);
            if ((uint8_t)v12 == 0) {
                return 0;
            }
            v10 = v10 + 8;
            v13 = 1;
        } while (v9 != v10);
        return v13;
    }
    if (v2 != 2) {
        return 0;
    }
    v14 = (void *)this->f0x10_64;
    v15 = (uint32_t)v1 << 3;
    v16 = 0;
    v17 = 0;
    v18 = v2;
    for (;;) {
        v19 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v14)) + v16)));
        if (v19 == NULL) goto continue_b20;
        v18 = sub_14519fae0(v19, a2);
        if ((uint8_t)v18 == 0) goto continue_b20;
        v20 = v17 & 1;
        v17 = v20 == 0 ? 1 : (uint32_t)v17;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            v21 = 0;
            break;
        }
    continue_b20:
        v16 = v16 + 8;
        if (__builtin_expect(!!(v15 == v16), 1)) {
            v21 = 1;
            break;
        }
    }
    return v21 & v17;
}
