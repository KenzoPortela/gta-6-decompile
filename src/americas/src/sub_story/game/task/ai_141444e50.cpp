#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141444e50.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"

uint64_t class_14640abf0::vf1(void *a2)
{
    uint128_t v1;
    void *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = *(uint64_u *)a2;
    v2 = ((char *)((void *)this)) + 8;
    if ((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)this->f0x2c_64, v1)) & v_eq32x4(v1, v1) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
        v3 = this->f0x38_32;
        if (v3 != 0) {
            v4 = v3 - 1;
            this->f0x38_32 = v4;
            v5 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)v4 << 2) + 52);
            *(uint64_u *)(((char *)((void *)this)) + (v5 << 3) + 44) = *(uint64_u *)a2;
            v2 = ((char *)(v2)) + v5 * 36;
            sub_140c47c80(((struct s_1403fb050_0 *)(v2)));
            *(uint32_u *)(((char *)(v2)) + 32) = 0;
        } else {
            v2 = NULL;
        }
    }
    return (uint64_t)v2;
}
