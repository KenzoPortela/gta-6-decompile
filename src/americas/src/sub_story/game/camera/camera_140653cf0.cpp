#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140653cf0.h"
#include "americas/src/sub_story/game/control/control_14044f230.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/camera/camera_144607090.h"

uint64_t class_146645140::vf4()
{
    int32_t v1, v2, v3;
    uint64_t v4;
    uint8_t local_20[8];
    uint128_t local_18;

    v1 = this->f0x14_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0x18_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = this->f0x10_32;
    if (__builtin_expect(!!(v3 == 3), 1)) {
        *(uint32_u *)local_20 = v1;
        *(uint32_u *)&local_20[4] = v2;
        v4 = sub_140653d70(local_20);
        return v4;
    }
    if (v3 == 2) {
        *(uint32_u *)local_20 = v1;
        *(uint32_u *)&local_20[4] = v2;
        v4 = sub_1446070a0(local_20);
        return v4;
    }
    if (v3 == 1) {
        *(uint32_u *)local_20 = v1;
        *(uint32_u *)&local_20[4] = v2;
        v4 = sub_144607090(local_20);
        return v4;
    }
    if (v3 == 0) {
        local_18 = insert128((uint128_t)v1, v2, 32, 32);
        v4 = sub_1432137b0(&local_18);
        return v4;
    }
    return 0;
}

uint64_t sub_140653d70(void *a1)
{
    return sub_140653d80(a1);
}

uint64_t sub_140653d80(void *a1)
{
    void *v1, *v4, *v5, *v8;
    uint32_t v2;
    uint64_t v3, v7;
    uint128_t v6;
    uint64_t local_38;

    v1 = *(ptr_u *)&g_149e38478;
    v2 = *(uint32_u *)&g_149e38474;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 << 3;
        v4 = ((char *)(v1)) + v3;
        for (;;) {
            v5 = *(ptr_u *)v1;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0xbaec3024)   == 0) goto continue_b5;
            VCALL(v5, 13)(v5, &local_38);
            v6 = *(uint64_u *)a1;
            if (__builtin_expect(!!((~v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)local_38, v6)) & v_eq32x4(v6, v6) & u128(0x8000000000000000, 0x8000000000000000)) == 0), 1)) {
                v4 = v1;
                break;
            }
        continue_b5:
            if (v3 == 8) break;
            v1 = ((char *)(v1)) + 8;
            v3 = v3 - 8;
        }
        v1 = *(ptr_u *)&g_149e38478;
        v7 = *(uint32_u *)&g_149e38474;
    } else {
        v7 = 0;
        v4 = v1;
    }
    v8 = ((char *)(v1)) + (v7 << 3);
    return ((uint64_t)v8 & 0xffffffffffffff00) | (uint8_t)(v4 != v8);
}
