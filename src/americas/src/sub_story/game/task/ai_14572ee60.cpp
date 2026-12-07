#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572ee60.h"
#include "americas/src/sub_story/game/peds/peds_140392950.h"

int8_t class_1466264d0::vf13()
{
    void *v1, *v3;
    uint64_t v2, v4;

    v1 = (void *)this->f0x578_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = VCALL(v1, 13)(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    v3 = (void *)this->f0x580_64;
    if (v3 != NULL) {
        v4 = VCALL(v3, 13)(v3);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    return 0;
}
