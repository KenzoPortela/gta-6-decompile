#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1408655b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140057960.h"
#include "americas/src/sub_story/game/camera/camera_1453fa300.h"

uint64_t sub_1408655b0(void *a1, uint32_t a2)
{
    struct s_1408655b0_32 *v1;
    uint16_t v2;
    struct s_1408655b0_33 *v3;
    void *v4;
    uint64_t v5, v6, v8, v9, v10;
    struct s_1408655b0_34 *v7;

    v1 = *(ptr_u *)(a1 + ((uint64_t)a2 << 3) + 80);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x8_16;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return 0;
    }
    v3 = *(ptr_u *)(a1 + 16);
    v4 = (void *)v1->f0x0_64;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v4 + (v5 << 3));
        if (__builtin_expect(!!((v7->f0x34_8 & 0x20) != 0), 0)) {
            v8 = sub_1453fa300(v7, v3->f0x10_64);
            if (__builtin_expect(!!(v6 != 0), 0)) {
                v9 = ((v6 + 0x651e95c4d06fbfb1) ^ v8) * 0x9ddfea08eb382d69;
                v10 = ((v9 >> 47) ^ (v8 ^ v9)) * 0x9ddfea08eb382d69;
                v6 = ((v10 >> 47) ^ v10) * 0x9ddfea08eb382d69;
            } else {
                v6 = v8;
            }
        }
        v5 = v5 + 1;
        if (v2 == v5) {
            return v6;
        }
    }
}
