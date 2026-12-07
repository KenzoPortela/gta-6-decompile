#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140604fa0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144f28880.h"

void sub_140604fa0(struct s_140604fa0_0 *a1, struct s_140604fb0_1 *a2)
{
    a1->f0x48_8 = 0;
    sub_140604fb0(a1, a2); return;
}

struct s_140604fb0_0 *sub_140604fb0(struct s_140604fb0_0 *a1, struct s_140604fb0_1 *a2)
{
    uint8_t v1;
    int32_t v2;

    sub_144f28890(a1);
    v1 = a2->f0x48_8;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        v2 = (uint32_t)v1 - 2;
        if (v2 > 3) {
            a1->f0x48_8 = a2->f0x48_8;
            return a1;
        }
        switch ((uint64_t)v2) {
        case 0:
            a1->f0x8_8 = a2->f0x8_8;
            a1->f0x0_64 = a2->f0x0_64;
            a1->f0x18_64 = (uint64_t)a1 + 32;
            a1->f0x10_64 = 4;
            sub_140605080((void *)a1 + 16, (void *)a2 + 16);
            a1->f0x44_8 = a2->f0x44_8;
            break;
        case 1: case 2:
            a1->f0x8_8 = a2->f0x8_8;
            a1->f0x0_64 = a2->f0x0_64;
            a1->f0x18_64 = (uint64_t)a1 + 32;
            a1->f0x10_64 = 4;
            sub_140605080((void *)a1 + 16, (void *)a2 + 16);
            break;
        case 3:
            goto L_140604fca;
        default:
            __unreachable();
        }
        a1->f0x40_32 = a2->f0x40_32;
        a1->f0x48_8 = a2->f0x48_8;
        return a1;
    }
L_140604fca:
    a1->f0x8_8 = a2->f0x8_8;
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x18_64 = (uint64_t)a1 + 32;
    a1->f0x10_64 = 4;
    sub_140605080((void *)a1 + 16, (void *)a2 + 16);
    a1->f0x48_8 = a2->f0x48_8;
    return a1;
}

void sub_140605080(struct s_140605080_0 *a1, struct s_140605080_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v3, *v5, *v6, *v7, *v8, *v9, *v10;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (a2->f0x0_32 <= 4) {
            if (a1->f0x0_32 < v1) {
                v2 = (void *)a1 + 16;
                v3 = (void *)a1->f0x8_64;
                if (((v3 == NULL) | (v2 == v3)) == 0) {
                    sub_144d9c130(v3);
                }
                a1->f0x8_64 = (uint64_t)v2;
                a1->f0x0_32 = 4;
                if (v1 < 5) {
                    a1->f0x0_32 = v1;
                    v4 = a2->f0x4_32;
                    v5 = v2;
                } else {
                    v5 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
                    a1->f0x8_64 = (uint64_t)v5;
                    if (v5 == NULL) {
                        a1->f0x8_64 = (uint64_t)v2;
                        v5 = v2;
                    }
                    a1->f0x0_32 = v1;
                    v4 = a2->f0x4_32;
                }
            } else {
                v4 = v1;
                v5 = (void *)a1->f0x8_64;
            }
            v6 = (void *)a2->f0x8_64;
            if (v4 != 1) {
                memcpy(v5, v6, (uint64_t)v4 << 3);
            } else {
                *(uint64_u *)v5 = *(uint64_u *)v6;
            }
        }
    }
    v7 = (void *)a1 + 16;
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v8 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v7 != v8 && v8 != NULL), 1)) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v7;
    v9 = (void *)a2 + 16;
    v10 = (void *)a2->f0x8_64;
    if (v9 != v10) {
        a1->f0x8_64 = (uint64_t)v10;
        a2->f0x8_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 4;
    return;
}
