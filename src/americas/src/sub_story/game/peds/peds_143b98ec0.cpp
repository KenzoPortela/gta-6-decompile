#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143b98ec0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/peds/peds_143b98e50.h"

int8_t class_146534f10::vf2(struct s_140567160_44 *a2)
{
    uint16_t v1;
    int32_t v2, v3, v4;
    uint8_t v5;
    void *v6;

    v1 = this->f0x18_16;
    v2 = a2->f0x1c_32 + a2->f0x18_32;
    v3 = (uint64_t)v1 - 1;
    v4 = v2 < 0 ? 0 : (v2 < v3 ? v2 : v3);
    if (__builtin_expect(!!(v4 < 0 || v4 >= v1), 0)) {
        v5 = 0;
    } else {
        v6 = (void *)this->f0x10_64;
        v5 = *(uint8_t *)(((char *)(v6)) + (uint32_t)v4);
    }
    return v5;
}
