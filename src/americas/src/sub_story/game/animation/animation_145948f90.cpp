#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145948f90.h"
#include "americas/src/sub_story/game/animation/animation_14110cfb0.h"
#include "americas/src/sub_story/game/physics/physics_141c71450.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/audio/audio_1453758b0.h"

int8_t class_14662bde0::vf29()
{
    void *v1, *v2;
    uint64_t v3, v5, v7, v9, v11, v13, v15;
    uint32_t v4, v6, v8, v10, v12, v14;
    uint32_t local_4c;
    uint8_t local_48[17];
    uint32_t local_2c;

    v1 = ((char *)((void *)this)) + 240;
    sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 16))), &local_2c);
    sub_144f86e10(((struct s_140004c80_0 *)(v1)), local_2c);
    v2 = ((char *)((void *)this)) + 104;
    v3 = this->f0x48_64 + 30;
    *(uint16_u *)v3 = *(uint16_u *)v3 | 0x200;
    this->f0x130_64 = 0;
    local_4c = 0;
    sub_141c71450(((struct s_140003fc0_0 *)(v2)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v4 = *(uint32_u *)&local_48[12];
        v5 = ((v4 & 0xf) << 9) + ((uint64_t)(v4 >> 4) * 8208 + *(uint64_u *)local_48);
        *(uint32_u *)(v5 + 16) = 0;
        *(uint64_u *)(v5 + 32) = 6;
    }
    local_4c = 1;
    sub_141c71450(((struct s_140003fc0_0 *)(v2)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v6 = *(uint32_u *)&local_48[12];
        v7 = ((v6 & 0xf) << 9) + ((uint64_t)(v6 >> 4) * 8208 + *(uint64_u *)local_48);
        *(uint32_u *)(v7 + 16) = 1;
        *(uint64_u *)(v7 + 32) = 6;
    }
    local_4c = 2;
    sub_141c71450(((struct s_140003fc0_0 *)(v2)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v8 = *(uint32_u *)&local_48[12];
        v9 = ((v8 & 0xf) << 9) + ((uint64_t)(v8 >> 4) * 8208 + *(uint64_u *)local_48);
        *(uint32_u *)(v9 + 16) = 2;
        *(uint64_u *)(v9 + 32) = 6;
    }
    local_4c = 3;
    sub_141c71450(((struct s_140003fc0_0 *)(v2)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v10 = *(uint32_u *)&local_48[12];
        v11 = ((v10 & 0xf) << 9) + ((uint64_t)(v10 >> 4) * 8208 + *(uint64_u *)local_48);
        *(uint32_u *)(v11 + 16) = 3;
        *(uint64_u *)(v11 + 32) = 6;
    }
    local_4c = 4;
    sub_141c71450(((struct s_140003fc0_0 *)(v2)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v12 = *(uint32_u *)&local_48[12];
        v13 = ((v12 & 0xf) << 9) + ((uint64_t)(v12 >> 4) * 8208 + *(uint64_u *)local_48);
        *(uint32_u *)(v13 + 16) = 4;
        *(uint64_u *)(v13 + 32) = 6;
    }
    local_4c = 5;
    sub_141c71450(((struct s_140003fc0_0 *)(v2)), ((struct s_1400155c0_1 *)(local_48)), &local_4c);
    if (*(uint8_t *)&local_48[16] == 1) {
        v14 = *(uint32_u *)&local_48[12];
        v15 = ((v14 & 0xf) << 9) + ((uint64_t)(v14 >> 4) * 8208 + *(uint64_u *)local_48);
        *(uint32_u *)(v15 + 16) = 5;
        *(uint64_u *)(v15 + 32) = 6;
    }
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 144)), 0.005f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 160)), 0.005f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 176)), 0.005f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 192)), 0.005f, 0);
    sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 208)), 0.005f, 0);
    return sub_1453758b0(((struct s_140d5b1e0_0 *)(((char *)((void *)this)) + 224)), 0.005f, 0);
}
