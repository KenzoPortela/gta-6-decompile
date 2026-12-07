#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14527ee40.h"
#include "americas/src/sub_story/game/peds/peds_140448540.h"
#include "americas/src/sub_story/game/script/script_140448570.h"
#include "americas/src/sub_story/game/frontend/frontend_14061d090.h"
#include "americas/src/sub_story/game/scene/scene_14166b220.h"
#include "americas/src/sub_story/game/task/ai_142027580.h"
#include "americas/src/sub_story/game/task/ai_1420277f0.h"
#include "americas/src/sub_story/game/task/ai_142027830.h"
#include "americas/src/sub_story/game/renderer/renderer_142027a30.h"
#include "americas/src/sub_story/game/renderer/renderer_145348760.h"
#include "americas/src/sub_story/game/renderer/renderer_145520090.h"

int32_t class_14641aaf0::vf1(struct s_140448540_1 *a2)
{
    uint64_t rbx;
    struct s_14527ee40_32 *v1;
    uint64_t v2, v3, v7, v8, v9, v11, v14, v15;
    int32_t v4;
    void *v5, *v6;
    uint32_t v10, v12;
    struct class_14641abb0 *v13;

    v1 = (struct s_14527ee40_32 *)this->f0x10_64;
    v2 = *(uint64_u *)(v1->f0x0_64 + 8);
    if (v2 != (uint64_t)class_14641aab0__vf1) {
        if (__builtin_expect(!!(v2 != (uint64_t)class_14641ab30__vf1), 0)) {
            v3 = ((fn_t)v2)(v1);
        } else {
            v4 = v1->f0x10_32;
            v5 = ((char *)((void *)a2)) + v4;
            v6 = ((char *)(v5)) + 676;
            if (__builtin_expect(!!(*(uint8_t *)v6 == 0), 1)) {
                *(uint8_t *)(((char *)(v5)) + 843) = 0;
                *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v4 << 2) + 8) = 0xc479c000;
                *(uint8_t *)v6 = 1;
                v7 = *(uint64_u *)&g_1487669f8;
                v8 = *(uint64_u *)&g_148766a00;
                if (__builtin_expect(!!(v7 != 0), 0)) {
                    ((fn_t)v8)(v7, (uint32_t)v4, a2);
                } else {
                    ((fn_t)v8)((uint32_t)v4);
                }
            }
            if (__builtin_expect(!!(*(uint8_t *)(((char *)(v5)) + 843) != 1), 0)) {
                v9 = 0;
                return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
            }
            v3 = ((uint64_t)(sub_1453491b0(*(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v4 << 2) + 8), v1->f0x18_32, v1->f0x14_32)));
        }
        v9 = (uint32_t)v3;
    } else {
        v10 = v1->f0x14_32;
        v9 = (rbx & 0xffffffffffffff00) | 1;
        if (v10 == 0) {
            return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
        }
        v11 = 0;
        v12 = v10;
        do {
            v13 = ((struct class_14641abb0 *)(*(ptr_u *)(v1->f0x18_64 + (v11 << 3))));
            v14 = (uint64_t)v13->vt->vf1;
            if (v14 == (uint64_t)class_14641ad10__vf1) {
                v15 = class_14641ad10__vf1(((uint64_t)((struct class_14641ad10 *)__noarg)), a2);
            } else if (v14 == (uint64_t)class_14641abb0__vf1) {
                v15 = class_14641abb0__vf1(v13, a2);
            } else {
                if (__builtin_expect(!!(v14 != (uint64_t)class_14641ad30__vf1), 1)) {
                    if (((uint8_t (*)(FD_ANYARGS))((fn_t)v14))(v13, a2)   == 0) {
                        v9 = 0;
                        return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
                    }
                    v12 = v1->f0x14_32;
                    goto continue_b10;
                }
                v15 = class_14641ad30__vf1(((uint64_t)((struct class_14641ad30 *)__noarg)), a2);
            }
            if ((uint8_t)v15 == 0) {
                v9 = 0;
                return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
            }
        continue_b10:
            v11 = v11 + 1;
        } while (v11 < v12);
    }
    return (v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
}
