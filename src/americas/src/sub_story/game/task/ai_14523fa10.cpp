#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523fa10.h"
#include "americas/src/sub_story/game/physics/physics_140051f40.h"

int8_t class_14667a2e0::vf1()
{
    int8_t v1;
    bool v2;
    void *v3;

    this->f0x10_32 = 0xffffffff;
    v1 = this->f0x27_8;
    v2 = v1 < 0;
    if (!v2 && this->f0x22_16 == 0) {
        return v1;
    }
    if (v2) {
        this->f0x27_8 = 128;
        v3 = ((char *)((void *)this)) + 24;
    } else {
        this->f0x20_16 = 0;
        this->f0x27_8 = v1;
        v3 = (void *)this->f0x18_64;
        if (v3 == NULL) {
            return v1;
        }
    }
    *(uint8_t *)v3 = 0;
    return v1;
}
