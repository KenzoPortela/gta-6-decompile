#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459fe5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145a1f3e0.h"

void sub_1459fe5d0(void *a1, uint32_t a2, struct s_1459fe5d0_2 *a3)
{
    void *v1, *v2;
    uint128_t local_28;
    uint128_t local_18;

    if (a3 != NULL) {
        v1 = (void *)a3 + 3048;
        local_18 = a3->f0xbe0_64;
        v2 = (void *)sub_1459fe640(a1, a2, &local_18);
        if (v2 != NULL) {
            local_28 = a3->f0xbe4_64;
            sub_1459fe6d0(v2, &local_28);
            a3->f0xbe0_64 = 0;
            *(uint32_u *)v1 = 0;
            a3->f0xbf0_64 = 0;
        }
    }
    return;
}

void *sub_1459fe640(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2;
    struct s_1459fe640_32 *v3;

    v1 = sub_1459fe690(*(uint32_u *)a3);
    if (__builtin_expect(!!(a2 == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)(a1 + ((uint64_t)((uint32_t)v1 % a2) << 3));
        for (;;) {
            if (v3 == NULL) {
                v2 = NULL;
                break;
            }
            if ((uint32_t)v1 == v3->f0x0_32) {
                v2 = (void *)v3->f0x8_64;
                break;
            }
            v3 = (struct s_1459fe640_32 *)v3->f0x10_64;
        }
    }
    return v2;
}

uint64_t sub_1459fe690(uint32_t a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != 0x47511922), 0)) {
        if (a1 == 0xb112d58a) {
            return 2;
        }
        if (a1 != 0xeb452998) {
            return (uint64_t)(a1 == 0x6e8fcebf) * 3 + 1;
        }
        v1 = 0;
    } else {
        v1 = 3;
    }
    return v1;
}

void sub_1459fe6d0(void *a1, void *a2)
{
    uint64_t v1;
    struct class_146315a90 *v2;
    uint64_t local_20;

    v1 = *(uint128_t *)a2;
    v2 = (struct class_146315a90 *)sub_144f97130(16);
    if (v2 != NULL) {
        v2->f0x8_64 = v1;
        v2->vt = (void *)&g_146315a90;
    }
    local_20 = (uint64_t)v2;
    sub_145a1f540(a1 + 8, &local_20);
    return;
}
