#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1454267a0.h"
#include "americas/src/sub_story/game/system/system_1421b5dd0.h"
#include "americas/src/sub_story/game/animation/animation_142225840.h"
#include "americas/src/sub_story/game/animation/animation_145ea6bf0.h"
#include "americas/src/sub_story/game/animation/animation_145ea6c00.h"

uint64_t class_14618c640::vf3(uint32_t a2)
{
    struct s_1454267a0_32 *v1;
    struct s_1454267a0_33 *v2;
    struct s_1454267a0_34 *v3;
    uint64_t v4;

    v1 = (struct s_1454267a0_32 *)this->f0x140_64;
    for (;;) {
        if (v1 == NULL) break;
        if (v1->f0x0_32 != a2) goto continue_1454267b9;
        v2 = (struct s_1454267a0_33 *)v1->f0x8_64;
        if (v2 == NULL) break;
        do {
            v1 = ((struct s_142225e70_0 *)(*(ptr_u *)(v2->f0x0_64 + 8)));
            if (__builtin_expect(!!((void *)v1 != class_14618dec0__vf1), 0)) {
                if (__builtin_expect(!!((void *)v1 != class_14618ded0__vf1), 0)) {
                    v1 = (struct s_1454267a0_32 *)((fn_t)v1)(v2);
                } else {
                    v3 = (struct s_1454267a0_34 *)v2->f0x18_64;
                    for (; v3 != NULL; v3 = ((struct s_1454267a0_34 *)(v3->f0x10_64))) {
                        v4 = *(uint64_u *)(v3->f0x0_64 + 8);
                        if (__builtin_expect(!!(v4 != (uint64_t)class_14618dec0__vf1), 0)) {
                            v1 = (struct s_1454267a0_32 *)((fn_t)v4)(v3);
                        } else {
                            v1 = (struct s_1454267a0_32 *)((fn_t)v3->f0x18_64)();
                        }
                    }
                }
            } else {
                v1 = (struct s_1454267a0_32 *)((fn_t)v2->f0x18_64)();
            }
            v2 = (struct s_1454267a0_33 *)v2->f0x10_64;
        } while (v2 != NULL);
        break;
    continue_1454267b9:
        v1 = (struct s_1454267a0_32 *)v1->f0x10_64;
    }
    return (uint64_t)v1;
}
