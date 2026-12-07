#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1433d9900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/text/text_1433d9770.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_14584bf10.h"

struct class_1463ff090 *class_1463ff090::vf6()
{
    struct class_1463ff090 *v1;

    v1 = (struct class_1463ff090 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1463ff090 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14659e650 *class_1463ff090__vf8(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b206a0));
}

struct class_1463ff090 *class_1463ff090::ctor(struct class_1463ff090 *a2)
{
    void *v1, *v3, *v4, *v6, *v9, *v10;
    uint32_t v2;
    uint64_t v5, v7, v8;
    v256_t v11, v12;

    this->vt = ((struct class_1463ff090_vtbl *)((void *)&g_1463ff090));
    v1 = ((char *)((void *)this)) + 8;
    *(uint128_u *)v1 = 0;
    if ((void *)a2 == this) {
        return this;
    }
    v2 = a2->f0xc_32;
    if (v2 == 0) {
        return this;
    }
    v3 = (void *)a2->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_14584bf10)(v1, v2, &g_1463ff090);
    v4 = (void *)this->f0x10_64;
    v5 = (uint64_t)v2 * 112;
    v6 = ((char *)(v3)) + 88;
    v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v8 = 0;
    do {
        v9 = ((char *)(v4)) + v8;
        if (v9 == NULL) goto continue_b10;
        v10 = ((char *)(v6)) + v8;
        v11 = *(v256_u *)(((char *)(v10)) - 88);
        v12 = *(v256_u *)(((char *)(v10)) - 56);
        *(v256_u *)(((char *)(v9)) + 47) = *(v256_u *)(((char *)(v10)) - 41);
        *(v256_u *)(((char *)(v9)) + 32) = v12;
        *(v256_u *)v9 = v11;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v7 == 0) {
            *(uint32_u *)(((char *)(v9)) + 80) = 0;
        }
        *(uint32_u *)(((char *)(v9)) + 80) = *(uint32_u *)(((char *)(v10)) - 8);
        *(uint128_u *)(((char *)(v9)) + 88) = *(uint128_u *)v10;
    continue_b10:
        v8 = v8 + 112;
    } while (v5 != v8);
    this->f0xc_32 = v2;
    return this;
}
