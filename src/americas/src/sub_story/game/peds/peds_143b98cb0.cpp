#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143b98cb0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/script/script_14196a530.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b98cb0(void *a1, void *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 2))(a1)   == 0) {
        ((struct class_146530c88 *)(*(uint64_u *)&g_14929bbc0))->sub_143b98cf0(a1, ((uint64_t)(a2))); return;
    }
    return;
}

void class_146530c88::sub_143b98cf0(void *a2, uint64_t a3)
{
    uint8_t local_10[16];

    *(ptr_u *)local_10 = a2;
    *(uint64_u *)&local_10[8] = a3;
    sub_143b98d20(local_10, ((struct s_140123730_33 *)(((char *)((void *)this)) + 32)));
    return;
}

void sub_143b98d20(void *a1, struct s_143b98d20_1 *a2)
{
    uint16_t v1;
    void *v2, *v4, *v7;
    uint64_t v3, v5, v6;
    uint32_t v8;

    v1 = a2->f0x8_16;
    v2 = (void *)a2->f0x0_64;
    if (v1 != 0) {
        v3 = *(uint64_u *)a1;
        v4 = v2;
        v5 = (uint32_t)v1 << 4;
        do {
            if (*(uint64_u *)v4 == v3) {
                if ((uint32_t)(~((uint64_t)v4 - (uint64_t)v2) >> 4) == 0) break;
                return;
            }
            v4 = ((char *)(v4)) + 16;
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    if (v1 != a2->f0xa_16) {
        v6 = v1;
        v7 = v2;
    } else {
        v8 = (uint64_t)v1 + 16;
        v7 = (void *)sub_144d9c140(8, v8 << 4);
        memcpy(v7, v2, (uint32_t)v1 << 4);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a2->f0xa_16 = v8;
        a2->f0x0_64 = (uint64_t)v7;
        v6 = a2->f0x8_16;
    }
    a2->f0x8_16 = v6 + 1;
    *(uint128_u *)(((char *)(v7)) + ((uint32_t)(uint16_t)v6 << 4)) = *(uint128_u *)a1;
    return;
}
