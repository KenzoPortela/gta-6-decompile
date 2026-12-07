#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdd640.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_14637d720::sub_141fdd640()
{
    uint16_t v1, v6, v7;
    void *v2, *v3, *v8, *v13;
    struct s_141fdd640_32 *v4;
    uint64_t v5, v9, v10;
    uint32_t v11, v14;
    struct s_141fdd640_33 *v12;
    uint64_t local_48;

    v1 = this->f0x78_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)this->f0x70_64;
    v3 = ((char *)(v2)) + ((uint64_t)v1 << 3);
    for (;;) {
        v4 = ((struct s_141fdd640_32 *)(*(ptr_u *)v2));
        v5 = v4->f0xd8_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v4->f0xd8_64 = 0;
        v4->f0xe0_32 = 0;
        v6 = this->f0x28_16;
        if (v6 != 0) {
            local_48 = (uint64_t)&v4->f0xd8_64;
            sub_141b08670(((struct s_140145b90_0 *)(((char *)((void *)v4)) + 216)), v6, 0);
            v7 = this->f0x28_16;
            if (v7 != 0) {
                v8 = (void *)this->f0x20_64;
                v9 = (uint32_t)v7 << 3;
                v10 = 0;
                v11 = v4->f0xe0_16;
                do {
                    v12 = ((struct s_141fdd640_33 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                    if ((uint16_t)v11 == v4->f0xe2_16) {
                        sub_141b08670(((struct s_140145b90_0 *)(((char *)((void *)v4)) + 216)), (uint64_t)(uint16_t)v11 + 16, (uint16_t)v11);
                        v11 = v4->f0xe0_16;
                    }
                    v13 = (void *)v4->f0xd8_64;
                    v14 = v11 + 1;
                    v10 = v10 + 8;
                    v4->f0xe0_16 = v14;
                    *(ptr_u *)(((char *)(v13)) + ((uint64_t)(uint16_t)v11 << 3)) = v12;
                    v12->f0x108_64 = (uint64_t)v4;
                    v11 = v14;
                } while (v9 != v10);
            }
        }
        v2 = ((char *)(v2)) + 8;
        if (v2 == v3) break;
    }
    return;
}
