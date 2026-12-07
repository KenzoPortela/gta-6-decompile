#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142389130.h"
#include "americas/src/sub_story/game/system/system_140ca3610.h"
#include "americas/src/sub_story/game/network/network_142261740.h"
#include "americas/src/sub_story/game/scene/scene_142386c90.h"
#include "americas/src/sub_story/game/streaming/streaming_142389080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"

int8_t class_1461cc340__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_1423892c0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142387320(v1);
    }
    return 1;
}

void *class_1461cc340__vf1(uint64_t a1, void *a2)
{
    sub_1423892c0(a2);
    return a2;
}

struct class_1461cc340 *class_1461cc340::vf4(uint32_t a2)
{
    uint64_t v1;
    uint64_t local_20;

    sub_1422625b0(((struct s_141f69030_32 *)(((char *)((void *)this)) + 40)));
    v1 = this->f0x30_64;
    sub_144fc9930(&local_20, 0);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    sub_144fd9d80(local_20);
    this->f0x30_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

uint64_t class_1461cc340::vf8()
{
    uint64_t v1;
    uint32_t v2, v3, v4, v5, v6, v9, v10, v13, v14, v15, v16, v17, v18;
    void *v7, *v11;
    uint128_t v8, v12;

    v1 = sub_140ca3610(((char *)((void *)this)) + 16);
    v2 = this->f0x28_32;
    if (v2 == 0) {
        return v1;
    }
    v3 = v2 - 1;
    v4 = (((uint32_t)v1 >> 16) ^ (uint32_t)v1) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = (v5 >> 16) ^ v5;
    v7 = (void *)this->f0x30_64;
    v8 = (uint8_t)v6 & 0x7f;
    v9 = v6 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = ((char *)(v7)) + (uint64_t)v10 * 144;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = (uint16_t)v13;
            do {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v11)) + ((uint64_t)v15 << 3) + 16) != (uint32_t)v1) goto continue_14238926d;
                v16 = (v10 << 4) | v15;
                if (v16 == -1) {
                    return v1;
                }
                v17 = *(uint32_u *)(((char *)(v7)) + (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v15 & 0xf) << 3) + 20);
                this->f0x20_32 = v17;
                return v17;
            continue_14238926d:
                v18 = (v14 - 1) & v14;
                v14 = v18;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return v1;
}

void sub_1423892c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14687aa38;
    return;
}
