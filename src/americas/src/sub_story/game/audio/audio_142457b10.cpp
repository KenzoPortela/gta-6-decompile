#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142457b10.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

float class_1461d86b0::vf7()
{
    float v1, v2, v17;
    uint16_t v3;
    void *v4, *v7;
    uint64_t v5, v6;
    v256_t v8, v9, v10, v15, v16;
    uint128_t v11, v12, v13, v14;

    v2 = this->f0x24_f32;
    v1 = this->f0x20_f32;
    v3 = *(uint16_u *)&g_14aa4bb98;
    v4 = *(ptr_u *)&g_14aa4bb90;
    if (v3 != *(uint16_u *)&g_14aa4bb9a) {
        v5 = v3;
    } else {
        v6 = (uint64_t)v3 << 2;
        v7 = (void *)sub_144d9c140(4, v6 + 64);
        if (__builtin_expect(!!(v3 != 0), 1)) {
            if (v3 != 16) {
                if (v3 != 32) {
                    memcpy(v7, v4, v6);
                    goto L_b2;
                }
                v8 = *(v256_u *)(((char *)(v4)) + 64);
                v9 = *(v256_u *)v4;
                v10 = *(v256_u *)(((char *)(v4)) + 32);
                *(v256_u *)(((char *)(v7)) + 96) = *(v256_u *)(((char *)(v4)) + 96);
                *(v256_u *)(((char *)(v7)) + 64) = v8;
                v11 = trunc128_256(v10);
                v12 = extract128_256(v10, 128);
                v13 = trunc128_256(v9);
                v14 = extract128_256(v9, 128);
            } else {
                v15 = *(v256_u *)v4;
                v16 = *(v256_u *)(((char *)(v4)) + 32);
                v11 = trunc128_256(v16);
                v12 = extract128_256(v16, 128);
                v13 = trunc128_256(v15);
                v14 = extract128_256(v15, 128);
            }
            *(v256_u *)(((char *)(v7)) + 32) = concat256_128(v12, v11);
            *(v256_u *)v7 = concat256_128(v14, v13);
            goto L_b10;
        }
    L_b2:
        if (v4 != NULL) {
        L_b10:
            sub_144d9c130(((uint64_t)(v4)));
        }
        *(uint16_u *)&g_14aa4bb9a = v3 + 16;
        *(ptr_u *)&g_14aa4bb90 = v7;
        v5 = *(uint16_u *)&g_14aa4bb98;
        v4 = v7;
    }
    v17 = v2 * v1;
    *(uint16_u *)&g_14aa4bb98 = v5 + 1;
    *(float_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v5 << 2)) = v17;
    return v17;
}
