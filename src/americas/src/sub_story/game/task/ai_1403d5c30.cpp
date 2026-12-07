#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1403d5c30.h"

int32_t class_146516450::vf5(void *a2, int32_t a3)
{
    int32_t v1, v2;
    uint64_t v3, v4;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf1__purecall)(this)   == 0), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        v1 = this->f0x298_32;
        v2 = v1 < a3 ? v1 : a3;
        if (v2 >= 1) {
            v3 = 0;
            do {
                v4 = v3 << 2;
                *(uint32_u *)(((char *)(a2)) + v4) = *(uint32_u *)(((char *)((void *)this)) + v4 + 152);
                v3 = v3 + 1;
            } while ((uint32_t)v2 != v3);
        }
    }
    return this->f0x298_32;
}
