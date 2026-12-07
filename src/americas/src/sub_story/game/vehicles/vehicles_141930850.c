#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141930850.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"

void sub_141930850(struct s_141930850_0 *a1)
{
    struct s_141930850_32 *v1;
    uint32_t v2, v4, v7, v9, v11, v14;
    uint64_t v3, v8, v13;
    int32_t v5, v10, v15, v17;
    struct s_141930850_33 *v6;
    struct s_141930850_34 *v12;
    bool v16;

    if (a1->f0x28_16 != 0) {
        v1 = (void *)a1 + 24;
        v2 = 0;
        do {
            v3 = v1->f0x8_64 + (uint64_t)v2 * 160;
            v4 = *(uint32_u *)(v3 + 16);
            *(uint32_u *)(v3 + 40) = (uint32_t)sub_141930990(v4, 0);
            *(uint32_u *)(v3 + 44) = (uint32_t)sub_141930990(v4, 1);
            v5 = v2 + 1;
            if (v5 < v1->f0x10_16) {
                v2 = v5;
            } else {
                v2 = 0;
                v1 = NULL;
            }
        } while (((v1 != NULL) | (v2 != 0)) != 0);
    }
    if (a1->f0x40_16 != 0) {
        v6 = (void *)a1 + 48;
        v7 = 0;
        do {
            v8 = v6->f0x8_64 + (uint64_t)v7 * 144;
            v9 = *(uint32_u *)(v8 + 16);
            *(uint32_u *)(v8 + 40) = (uint32_t)sub_141930990(v9, 0);
            *(uint32_u *)(v8 + 44) = (uint32_t)sub_141930990(v9, 1);
            v10 = v7 + 1;
            if (v10 < v6->f0x10_16) {
                v7 = v10;
            } else {
                v7 = 0;
                v6 = NULL;
            }
        } while (((v6 != NULL) | (v7 != 0)) != 0);
    }
    if (a1->f0x58_16 != 0) {
        v11 = 0;
        v12 = (void *)a1 + 72;
        do {
            v13 = v12->f0x8_64 + (uint64_t)v11 * 56;
            v14 = *(uint32_u *)(v13 + 16);
            *(uint32_u *)(v13 + 40) = (uint32_t)sub_141930990(v14, 0);
            *(uint32_u *)(v13 + 44) = (uint32_t)sub_141930990(v14, 1);
            v15 = v11 + 1;
            v16 = v15 >= v12->f0x10_16;
            v17 = v16 ? 0 : v15;
            v12 = v16 ? NULL : v12;
            v11 = v17;
        } while (((v12 != NULL) | (v11 != 0)) != 0);
    }
    return;
}

float sub_141930990(uint32_t a1, uint8_t a2)
{
    struct s_141930990_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v8;
    uint32_t v6;

    v1 = (struct s_141930990_32 *)sub_140d5de10(a1);
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = v1->f0x8_16;
    if (v2 == 0) {
        return 0.0f;
    }
    v3 = (void *)v1->f0x0_64;
    v4 = (uint64_t)((uint32_t)v2 << 3) * 5;
    if (a2 == 0) {
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = v3 + v5;
            if (*(uint8_t *)(v7 + 17) == 1) {
                v6 = as_u32(as_f32(v6) + *(float_u *)(v7 + 4));
            }
            v5 = v5 + 40;
            if (v4 == v5) {
                return as_f32(v6);
            }
        }
    } else {
        v6 = 0;
        v8 = 0;
    }
    do {
        v6 = as_u32(as_f32(v6) + *(float_u *)(v3 + v8 + 4));
        v8 = v8 + 40;
    } while (v4 != v8);
    return as_f32(v6);
}
