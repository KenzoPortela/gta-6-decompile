#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a8cf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"

uint64_t class_146519000::vf126()
{
    struct s_1438a8cf0_32 *v1;
    void *v2;
    struct s_1438a8cf0_33 *v3;
    uint8_t v4;
    uint16_t v5;
    uint32_t v6, v7, v8, v9, v11, v13;
    uint64_t v10;
    struct s_1438a8cf0_34 *v12;

    this->f0x6b0_32 = 39;
    v1 = (struct s_1438a8cf0_32 *)this->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = (void *)v1->f0xe0_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1438a8cf0_32 *)VCALL(v2, 0)(v2, 0);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    v3 = (struct s_1438a8cf0_33 *)this->f0x20_64;
    v4 = this->f0x68_32 == 0;
    if (((v3 == NULL) | v4) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v4;
    }
    v5 = this->f0xd2_16;
    if (((uint32_t)v5 & 0x1fc) != 0) {
        return v5;
    }
    v6 = v3->f0xd0_32 & 0x7ff;
    if (v6 != 116) {
        return v6;
    }
    this->f0x6b0_32 = 6;
    v7 = this->f0x1e8_32;
    if (v7 != 0x1ffff) {
        v1 = ((struct s_140075fa0_32 *)(*(ptr_u *)&g_14ab7f648));
        v8 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v1)) + 40) + ((uint64_t)(v7 & 0x1ffff) << 2));
        if ((v7 ^ v8) <= 0x1ffff && (v9 = *(uint32_u *)(((char *)((void *)v1)) + 48), (v8 & v9) == v9)) {
            if (*(uint64_u *)v1 != 0) {
                return (uint64_t)v1;
            }
        }
    }
    v10 = VCALL(v3, 67)(v3, 0);
    if (v10 == 0) {
        v11 = 0x1ffff;
    } else {
        v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
        v13 = (uint32_t)((v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
        v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
    }
    this->f0x1e8_32 = v11;
    v1 = (struct s_1438a8cf0_32 *)VCALL(v3, 69)(v3);
    if (this->f0x218_16 != (uint16_t)(uint64_t)v1) {
        this->f0x218_16 = (uint16_t)(uint64_t)v1;
    }
    this->f0x808_8 = 1;
    return (uint64_t)v1;
}
