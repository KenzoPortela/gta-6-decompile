#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ffa60.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

uint64_t class_1466383b0::vf3(uint64_t a2)
{
    struct s_14503e5b0_0 *v1;
    struct s_14503e5b0_0 *v2;
    struct s_14503e5b0_0 *v3;
    struct s_14503e5b0_0 *v4;
    void *v5;

    if (__builtin_expect(!!((int32_t)a2 > 21), 0)) {
        if ((uint32_t)a2 == 22) {
            v1 = (struct s_14503e5b0_0 *)this->f0x18_64;
            if (v1 == NULL) {
                return 0;
            }
            sub_14503e5b0(v1);
            return this->f0x18_64;
        }
        if (__builtin_expect(!!((uint32_t)a2 == 23), 0)) {
            v2 = (struct s_14503e5b0_0 *)this->f0x10_64;
            if (v2 == NULL) {
                return 0;
            }
            sub_14503e5b0(v2);
            return this->f0x10_64;
        }
    } else {
        if (__builtin_expect(!!((uint32_t)a2 == 1), 0)) {
            v3 = (struct s_14503e5b0_0 *)this->f0x20_64;
            if (v3 == NULL) {
                return 0;
            }
            sub_14503e5b0(v3);
            return this->f0x20_64;
        }
        if ((uint32_t)a2 == 20) {
            v4 = (struct s_14503e5b0_0 *)this->f0x8_64;
            if (v4 == NULL) {
                return 0;
            }
            sub_14503e5b0(v4);
            return this->f0x8_64;
        }
    }
    v5 = (void *)this->f0x28_64;
    return VCALL(v5, 3)(v5, a2);
}
