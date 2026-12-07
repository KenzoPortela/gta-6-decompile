#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e33d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"

uint64_t class_146484c40__vf18(struct class_146484c40 *self, uint64_t a2)
{
    uint64_t v1, v5;
    struct s_144e33d50_32 *v2;
    uint32_t v3;
    struct s_144e33d50_33 *v4;
    int32_t v6;

    v1 = sub_144e33e00(self, a2);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        return v1;
    }
    if (self->f0x28_16 != 0) {
        v2 = (void *)self + 24;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(v2->f0x8_64 + ((uint64_t)v3 << 4) + 8);
            if (v4 != NULL) {
                v5 = *(uint64_u *)(v4->f0x0_64 + 144);
                if (__builtin_expect(!!(v5 != (uint64_t)class_146484c40__vf18), 0)) {
                    if (v5 != (uint64_t)sub_144e33e00) {
                        v1 = ((fn_t)v5)(v4);
                    } else {
                        v1 = sub_144e33e00(v4, a2);
                    }
                } else {
                    v1 = class_146484c40__vf18((struct class_146484c40 *)v4, a2);
                }
                if (v1 != 0) {
                    return v1;
                }
            }
            v6 = v3 + 1;
            if (v6 < v2->f0x10_16) {
                v3 = v6;
            } else {
                v3 = 0;
                v2 = NULL;
            }
            if (__builtin_expect(!!(((v2 != NULL) | (v3 != 0)) == 0), 1)) {
                return 0;
            }
        }
    }
    return 0;
}

uint64_t sub_144e33e00(struct s_144e33e00_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0x8_64 != a2), 0)) {
        a1 = NULL;
    }
    return (uint64_t)a1;
}
