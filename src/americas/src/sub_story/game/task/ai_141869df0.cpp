#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141869df0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293cf0.h"

void *class_146484750::vf7(uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = (void *)this->sub_141869e30();
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return ((void *)(VCALL(v1, 7)(v1, a2, a3)));
    }
    return v1;
}

void *class_146484750::sub_141869e30()
{
    void *v1, *v2, *v3;

    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0x33ef9e3)   != 0) {
            v2 = (void *)this->f0x10_64;
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 3))(v2, 0x33ef9e3)   != 0 ? v2 : NULL;
            return v3;
        }
    }
    return NULL;
}
