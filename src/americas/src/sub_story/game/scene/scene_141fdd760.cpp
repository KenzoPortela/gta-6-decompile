#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdd760.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/audio/audio_141af5b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

void class_14637d720::sub_141fdd760()
{
    uint16_t v1, v7, v13, v17, v22, v25;
    void *v2, *v8, *v14, *v15, *v18, *v24, *v27;
    uint64_t v3, v4, v6, v9, v10, v12, v19, v20, v23, v26;
    struct s_141fdd760_33 *v5;
    struct s_141fdd760_32 *v11;
    struct s_141fdd760_34 *v16;
    struct s_141fdd760_35 *v21;

    v1 = this->f0x88_16;
    if (v1 != 0) {
        v2 = (void *)this->f0x80_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = ((struct s_141fdd760_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            v6 = v5->f0xe8_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            v4 = v4 + 8;
            v5->f0xe8_64 = 0;
            v5->f0xf0_32 = 0;
            if (v3 == v4) break;
        }
    }
    v7 = this->f0x98_16;
    if (v7 != 0) {
        v8 = (void *)this->f0x90_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v11 = ((struct s_141fdd760_32 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            v12 = v11->f0xf8_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v10 = v10 + 8;
            v11->f0xf8_64 = 0;
            v11->f0x100_32 = 0;
        } while (v9 != v10);
    }
    v13 = this->f0x88_16;
    if (v13 == 0) {
        return;
    }
    v14 = (void *)this->f0x80_64;
    v15 = ((char *)(v14)) + ((uint64_t)v13 << 3);
    for (;;) {
        v16 = ((struct s_141fdd760_34 *)(*(ptr_u *)v14));
        if (v16->f0xc0_32 != 0) {
            v17 = this->f0x98_16;
            if (v17 != 0) {
                v18 = (void *)this->f0x90_64;
                v19 = (uint32_t)v17 << 3;
                v20 = 0;
                do {
                    v21 = ((struct s_141fdd760_35 *)(*(ptr_u *)(((char *)(v18)) + v20)));
                    if (v16->f0xc0_32 != v21->f0xc4_32) goto continue_b21;
                    v22 = v16->f0xf0_16;
                    if (v22 != v16->f0xf2_16) {
                        v23 = v22;
                    } else {
                        sub_141b08670(((struct s_140145b90_0 *)(((char *)((void *)v16)) + 232)), (uint64_t)v22 + 16, v22);
                        v23 = v16->f0xf0_16;
                    }
                    v24 = (void *)v16->f0xe8_64;
                    v16->f0xf0_16 = v23 + 1;
                    *(ptr_u *)(((char *)(v24)) + ((uint64_t)(uint16_t)v23 << 3)) = v21;
                    v25 = v21->f0x100_16;
                    if (v25 != v21->f0x102_16) {
                        v26 = v25;
                    } else {
                        sub_14582c260(((struct s_14056f380_0 *)(((char *)((void *)v21)) + 248)), (uint64_t)v25 + 16, v25);
                        v26 = v21->f0x100_16;
                    }
                    v27 = (void *)v21->f0xf8_64;
                    v21->f0x100_16 = v26 + 1;
                    *(ptr_u *)(((char *)(v27)) + ((uint64_t)(uint16_t)v26 << 3)) = v16;
                continue_b21:
                    v20 = v20 + 8;
                } while (v19 != v20);
            }
        }
        v14 = ((char *)(v14)) + 8;
        if (v14 == v15) break;
    }
    return;
}
