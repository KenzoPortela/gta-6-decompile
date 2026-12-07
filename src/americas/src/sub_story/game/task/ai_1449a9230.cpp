#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449a9230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"

uint128_t class_1466beb80::vf94()
{
    uint8_t v1;
    struct s_1449a9230_32 *v2;
    uint32_t v3;

    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (this->f0x640_8 != v1) {
        this->f0x640_8 = v1;
    }
    if (this->f0x488_32 == 4) {
        v2 = (struct s_1449a9230_32 *)this->f0x2a0_64;
        if (v2 != NULL) {
            v3 = v2->f0x18_32;
            if (this->f0x658_32 == v3) {
                return sub_1451b9ca0(((char *)((void *)this)) + 1632, ((char *)((void *)this)) + 592);
            }
            this->f0x658_32 = v3;
            return sub_1451b9ca0(((char *)((void *)this)) + 1632, ((char *)((void *)this)) + 592);
        }
    }
    if (this->f0x658_32 == -1) {
        return sub_1451b9ca0(((char *)((void *)this)) + 1632, ((char *)((void *)this)) + 592);
    }
    this->f0x658_32 = 0xffffffff;
    return sub_1451b9ca0(((char *)((void *)this)) + 1632, ((char *)((void *)this)) + 592);
}
