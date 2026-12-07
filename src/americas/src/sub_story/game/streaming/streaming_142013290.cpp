#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142013290.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a48b0.h"
#include "americas/src/sub_story/game/camera/camera_140a0ef30.h"

int32_t class_1463f50f0::vf1(struct s_140004ce0_1 *a2)
{
    int32_t v1;
    void *v2, *v9, *v12;
    int64_t v3, v13;
    struct s_142013290_32 *v4;
    uint32_t v5, v8;
    struct s_142013290_33 *v6;
    uint16_t v7;
    uint64_t v10, v11;

    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = 0;
    for (;;) {
        v4 = ((struct s_142013290_32 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if (v1 == v3) {
            return v1;
        }
    }
    for (;;) {
        v6 = (struct s_142013290_33 *)v4->f0x8_64;
        if (v6 != NULL) {
            v7 = this->f0x28_16;
            if (v7 != 0) {
                v8 = v6->f0x0_32;
                v9 = (void *)this->f0x20_64;
                v10 = (uint32_t)v7 << 2;
                v11 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v9)) + v11) == v8) {
                        ((struct class_1463f31c0 *)(this))->sub_1413a48b0(((struct s_140001550_33 *)(v6)));
                        v5 = a2->f0x8_32;
                        break;
                    }
                    v11 = v11 + 4;
                } while (v10 != v11);
            }
        }
        v4 = (struct s_142013290_32 *)v4->f0x10_64;
        if (v4 != NULL) continue;
        v12 = (void *)a2->f0x0_64;
        v13 = (int32_t)v3;
        for (;;) {
            v3 = v13 + 1;
            if (v3 >= (int32_t)v5) {
                return v5;
            }
            v4 = ((struct s_142013290_32 *)(*(ptr_u *)(((char *)(v12)) + (v13 << 3) + 8)));
            if (v4 != NULL) break;
            v13 = v3;
        }
    }
}
