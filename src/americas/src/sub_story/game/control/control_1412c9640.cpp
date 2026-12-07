#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1412c9640.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/weapons/weapons_144ed2800.h"
#include "americas/src/sub_story/game/task/ai_1453b9a60.h"

uint64_t class_1463cd210::vf10(uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2;
    int32_t v3, v4, v8, v11;
    uint64_t v5, v7;
    struct s_1412c9640_32 *v6;
    void *v9;
    uint32_t v10;

    v1 = a8;
    v2 = a9;
    v3 = a5;
    v4 = a6;
    this->vt->vf15(this, 2, a7, 0);
    this->f0x161c_8 = v2;
    this->f0x1617_8 = v1;
    v5 = (uint64_t)(uint32_t)(~(v3 >> 31) & v3) << 2;
    v6 = ((struct s_1412c9640_32 *)(((char *)((void *)this)) + 16));
    v7 = 0;
    for (;;) {
        sub_1453b9a60(v6);
        if (v5 == v7) {
            v8 = this->f0x15f0_32 - 1;
            break;
        }
        v9 = ((char *)(a3)) + (v7 << 2);
        *(uint128_t *)v6 = *(uint128_t *)v9;
        *(uint128_t *)(((char *)((void *)v6)) + 16) = *(uint128_t *)v9;
        v6->f0x5c_32 = *(uint32_u *)(((char *)(a4)) + v7);
        v6->f0x9e_8 = v6->f0x9e_8 | 1;
        v10 = this->f0x15f0_32;
        this->f0x15f0_32 = v10 + 1;
        if (v7 == 136) {
            v8 = v10;
            break;
        }
        v6 = ((struct s_1412c9640_32 *)(((char *)((void *)v6)) + 160));
        v7 = v7 + 4;
    }
    v11 = v8 < v4 ? v8 : v4;
    sub_144ed2800(((struct class_1463cd390 *)(this)), (uint16_t)(~(v11 >> 31) & v11));
    this->f0x15f8_32 = this->f0x15f0_32;
    return this->vt->vf22__purecall(this, a2, 0);
}
