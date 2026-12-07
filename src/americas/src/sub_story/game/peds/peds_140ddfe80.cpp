#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140ddfe80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"

void *class_146399310::vf19(void *a2)
{
    void *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7, v8, v10;
    struct s_140ddfe80_32 *v4;
    struct s_144efaf60_0 *v9;

    if ((uint8_t)sub_140ddff60() == 0 || (this->f0xaca8_8 & 1) == 0) {
        v1 = ((char *)((void *)this)) + 0x2ad0;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return a2;
    }
    v2 = this->f0x2a78_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v1 = ((char *)((void *)this)) + 0x2ad0;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return a2;
    }
    v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
    if (v4 == NULL) {
        v1 = ((char *)((void *)this)) + 0x2ad0;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return a2;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) != v2 >> 22) {
        v1 = ((char *)((void *)this)) + 0x2ad0;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return a2;
    }
    v6 = v4->f0x30_32;
    if ((v5 & v6) != v6) {
        v1 = ((char *)((void *)this)) + 0x2ad0;
        *(uint128_t *)a2 = *(uint128_t *)v1;
        return a2;
    }
    v7 = v4->f0x0_64;
    if (v7 != 0) {
        v8 = (uint32_t)v3 * v4->f0x8_32;
        v9 = (struct s_144efaf60_0 *)this->vt->vf47(this);
        if (v9 != NULL) {
            v10 = sub_144efaf60(v9, ((void *)(v7 + v8)));
            if (v10 != 0) {
                v1 = (void *)(v10 + 16);
                *(uint128_t *)a2 = *(uint128_t *)v1;
                return a2;
            }
        }
    }
    v1 = ((char *)((void *)this)) + 0x2ad0;
    *(uint128_t *)a2 = *(uint128_t *)v1;
    return a2;
}

int8_t sub_140ddff60(void)
{
    return *(uint8_t *)&g_14a0206bc;
}
