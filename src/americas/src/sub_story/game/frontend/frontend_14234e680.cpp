#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e680.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/control/control_1422f98c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14234e260.h"

int8_t class_1461b3ea0__vf3(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_14234e7c0)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = class_1461a9ca0__vf3(((uint64_t)((struct class_1461a9ca0 *)__noarg)), &local_18);
    }
    return v3;
}

void *class_1461b3ea0__vf4(uint64_t a1, void *a2)
{
    sub_14234e7c0(a2);
    return a2;
}

void *class_1461b3ea0::vf20(void *a2)
{
    uint32_t v1, v2, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17;
    void *v3, *v11;
    uint128_t v8, v12;

    *(uint32_u *)a2 = 0;
    v1 = this->f0x190_32;
    if (v1 == 0) {
        return a2;
    }
    v2 = this->f0x188_32;
    v3 = (void *)this->f0x198_64;
    v4 = v1 - 1;
    v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = (v6 >> 16) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v4;
        v11 = ((char *)(v3)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != v2) goto continue_14234e77a;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return a2;
                }
                *(uint32_u *)a2 = *(uint32_u *)(((char *)(v3)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20);
                return a2;
            continue_14234e77a:
                v17 = (v14 - 1) & v14;
                v14 = v17;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return a2;
}

void sub_14234e7c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146862e98;
    return;
}
