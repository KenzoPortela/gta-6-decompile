#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407c73b0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/script/script_1453d4780.h"

uint64_t class_1466424e0::vf4()
{
    struct s_1407c73b0_33 *v1;
    uint64_t v2;
    void *v3;
    float v4;
    uint128_t v5;

    v1 = ((struct s_140218480_32 *)(*(ptr_u *)(((char *)(sub_145073c10())) + 568)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = ((char *)((void *)v1)) + 408;
        if (__builtin_expect(!!((uint8_t)sub_1453d4780(((struct s_1405cb100_0 *)(v3))) == 0), 0)) {
            v4 = v1->f0x38_f32;
            if (!(v4 > -1.0f)) {
                v5 = 0xbfc90fdb;
            } else if (!(1.0f > v4)) {
                v5 = 0x3fc90fdb;
            } else {
                v5 = asinf(v4);
            }
        } else {
            v5 = *(uint32_u *)(((char *)(sub_145162240(((struct s_1405cb100_0 *)(v3))))) + 20);
        }
        v2 = (uint32_t)(v_fcmp_ole32x4((uint128_t)this->f0x10_32, v5) & v_fcmp_ole32x4(v5, (uint128_t)this->f0x14_32));
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
