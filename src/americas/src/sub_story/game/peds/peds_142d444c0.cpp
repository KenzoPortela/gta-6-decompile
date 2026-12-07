#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d444c0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1416b0e20.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"

void class_14636feb0::vf2()
{
    struct s_142d444c0_32 *v1;
    uint8_t v2;
    uint32_t v3, v7;
    uint64_t v4;
    struct s_142d444c0_33 *v5;
    uint16_t v6;
    bool v8, v9;
    void *v10;

    if (this->f0xd1_8 != 0) {
        return;
    }
    v1 = (struct s_142d444c0_32 *)sub_1416b1080(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 16)), 0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_8;
    this->f0xd0_8 = v2;
    if (v2 != 1) {
        this->f0xd1_8 = 1;
        return;
    }
    v3 = *(uint32_u *)(v1->f0x0_64 + ((int64_t)(int32_t)v1->f0xc_32 << 2) - 4);
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff || (uint32_t)v4 > 4799) {
        this->f0xd1_8 = 1;
        return;
    }
    v5 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120)));
    if (v5 == NULL) {
        this->f0xd1_8 = 1;
        return;
    }
    v6 = v5->f0x8_16;
    v7 = v3 >> 16;
    v8 = v6 != 0;
    v9 = v5->f0x48_16 != 0;
    if (v7 < v6 && (v8 | v9) != 0) {
        v10 = (void *)v5->f0x0_64;
        if (v10 != NULL) {
            *(uint128_t *)(((char *)((void *)this)) + 192) = *(uint128_u *)(((char *)(v10)) + (uint64_t)v7 * 52);
        }
    }
    this->f0xd1_8 = 1;
    return;
}
