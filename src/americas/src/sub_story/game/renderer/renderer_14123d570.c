#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14123d570.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"

uint64_t sub_14123d570(struct s_14123d570_0 *a1)
{
    uint64_t v1, v2, v3;
    void *v4, *v15;
    uint8_t v5, v6, v7, v8, v9, v10, v11;
    float v12;
    int32_t v13, v14;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = sub_144d9fa40(*(uint32_u *)(v1 + 156));
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe8d0 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(v4 + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(v4 + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(v4 + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(v4 + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(v4 + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(v4 + 29);
                        if (v11 == 30) {
                            return v2;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v2 = *(uint64_u *)(v2 + ((uint64_t)v6 << 3) + 160);
    if (v2 == 0) {
        return v2;
    }
    a1->f0x3c5_8 = 0;
    a1->f0x3b8_8 = *(uint8_t *)(v2 + 164);
    v12 = *(float_u *)(v2 + 108);
    if (7.5f > v12) {
        v2 = (v2 & 0xffffffffffffff00) | 255;
    } else {
        v13 = f32_to_i32_trunc(f32_fma(v12, -11.333334f, 340.0f));
        v14 = v13 < 255 ? v13 : 255;
        v2 = (uint32_t)(~(v14 >> 31) & v14);
    }
    a1->f0x60_8 = v2;
    v15 = (void *)(v1 + 50);
    *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
    return v2;
}
