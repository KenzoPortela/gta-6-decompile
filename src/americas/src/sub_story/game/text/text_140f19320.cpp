#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140f19320.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/text/text_140bdc940.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"

uint64_t class_1465c4870::vf4()
{
    void *v1;
    uint64_t v2;
    uint64_t local_20;
    uint64_t local_18;

    sub_140bdc940(this);
    v1 = ((char *)((void *)this)) + 56;
    v2 = sub_140214b50(((struct s_140214ba0_0 *)(sub_14523f8e0(((void *)(this->f0x10_64))))), v1);
    if ((uint8_t)v2 != 0) {
        local_18 = 0;
        local_20 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_14089a6e0)), 0, &local_18)));
        v2 = sub_140f19390(((void *)(this->f0x10_64)), &local_20, 0);
    }
    return v2;
}

uint64_t sub_140f19390(void *a1, void *a2, uint64_t a3)
{
    struct s_140f19390_32 *v1;
    uint128_t v2;
    uint32_t v3, v6, v7;
    uint64_t v4, v9;
    void *v5, *v8;

    v1 = (struct s_140f19390_32 *)sub_14523f8e0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint128_u *)a2;
    v3 = v1->f0xb4_32;
    if (v3 != v1->f0xb0_32) {
        v4 = v3;
        v5 = (void *)v1->f0xb8_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 4);
        v7 = v1->f0xb4_32;
        if (v7 != 0) {
            v8 = (void *)v1->f0xb8_64;
            if (v7 != 1) {
                memcpy(v5, v8, (uint64_t)v7 << 4);
            } else {
                *(uint128_u *)v5 = *(uint128_u *)v8;
            }
        }
        v9 = v1->f0xb8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        v1->f0xb8_64 = (uint64_t)v5;
        v1->f0xb0_32 = v6;
        v4 = v1->f0xb4_32;
    }
    v1->f0xb4_32 = v4 + 1;
    *(uint128_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 4)) = v2;
    return (uint64_t)v5;
}
