#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141c802e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/system/system_141c80410.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14595fc20.h"

uint64_t class_146395130::vf1()
{
    void *v1, *v3;
    uint32_t v2, v4, v5, v6, v11;
    uint64_t v7, v8, v9, v10;

    v1 = ((char *)((void *)this)) + 0x7800;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    sub_14595fc20();
    v2 = this->f0x77c8_32;
    v3 = (void *)this->f0x77d0_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        sub_141c80410(((struct s_140bfd4b0_0 *)(*(uint64_u *)(((char *)(v3)) + v10 + 8))), 0x84b9b36f, 0);
        if (v5 == v4) {
            v11 = v4;
            goto continue_b10;
        }
        v11 = v5 + 1;
        for (;;) {
            if (v11 >= v4) {
                if (v11 == v4) {
                    v11 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
            v11 = v11 + 1;
        }
    continue_b10:
        v10 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
        v5 = v11;
    } while (v10 != v9);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
