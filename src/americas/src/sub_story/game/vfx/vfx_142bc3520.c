#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142bc3520.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/physics/physics_142bc3700.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd460.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cd4b0.h"

void *sub_142bc3520(struct s_142bc3520_0 *a1, uint32_t a2)
{
    uint8_t v1;
    uint16_t v2, v4;
    void *v3, *v5;
    struct s_142bc3520_0 *v6;
    uint64_t v7, v9;
    int32_t v8;
    uint32_t local_34;

    local_34 = a2;
    if (a2 == 0) {
        return NULL;
    }
    v1 = 1;
    for (;;) {
        if ((v1 & 1) != 0) {
            v2 = a1->f0x8_16;
            if (v2 != 0) {
                v3 = (void *)a1->f0x0_64;
                v4 = v2;
                v5 = v3;
                do {
                    v6 = (struct s_142bc3520_0 *)sub_1404deae0(*(uint32_u *)v3);
                    if (v6 == NULL) goto continue_b8;
                    if (sub_142bc3520(v6, a2)   != 0) {
                        v1 = 0;
                        a1 = v6;
                        goto continue_b13;
                    }
                    v4 = a1->f0x8_16;
                    v5 = (void *)a1->f0x0_64;
                continue_b8:
                    v3 = v3 + 4;
                } while ((uint64_t)v3 != (uint64_t)v5 + ((uint64_t)v4 << 2));
            }
        }
        v7 = sub_1454cd460(a1);
        v8 = (uint32_t)sub_142bc35f0(a1, &local_34);
        if (v8 < 0) break;
        v9 = v8 - (uint32_t)v7;
        if (v8 >= (int32_t)v7) {
            return (void *)(v9 * 120 + a1->f0x20_64);
        }
        a1 = (struct s_142bc3520_0 *)sub_1454cd4b0(a1);
        if (a1 == NULL) break;
        v1 = 1;
    continue_b13:
        local_34 = a2;
    }
    return NULL;
}

int32_t sub_142bc35f0(struct s_142bc35f0_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2, v5;
    void *v3;
    uint64_t v4;

    for (;;) {
        v1 = a1->f0x28_16;
        if (v1 == 0) goto continue_b5;
        v2 = *(uint32_u *)a2;
        v3 = (void *)a1->f0x20_64;
        v4 = 0;
        do {
            if (*(uint32_u *)v3 == v2) {
                v5 = (uint32_t)sub_1454cd460(a1) + (uint32_t)v4;
                return v5;
            }
            v4 = v4 + 1;
            v3 = v3 + 120;
        } while (v1 != v4);
    continue_b5:
        a1 = (struct s_142bc35f0_0 *)sub_1454cd4b0(a1);
        if (a1 == NULL) {
            v5 = 0xffffffff;
            break;
        }
    }
    return v5;
}

uint64_t sub_142bc3650(struct s_142bc3520_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_142bc3650_32 *v1;
    int32_t v2, v6;
    void *v3;
    uint64_t v4, v5, v7;

    v1 = (struct s_142bc3650_32 *)sub_142bc3520(a1, a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x6c_32;
    if (v2 == 0) {
        *(uint64_u *)a4 = 0;
        v3 = (void *)v1 + 12;
    } else {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        *(uint64_u *)&g_146df5b88 = v5;
        v6 = f32_to_i32_trunc((float)v2 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v5 & 0x7fff));
        if (v6 < 0) {
            *(uint64_u *)a4 = 0;
            v3 = (void *)v1 + 12;
        } else {
            v7 = (uint64_t)(uint32_t)v6 << 5;
            *(uint64_u *)a4 = sub_142bc3700(*(uint32_u *)(v1->f0x70_64 + v7 + 20));
            v3 = (void *)(v1->f0x70_64 + v7 + 4);
        }
    }
    v1 = (struct s_142bc3650_32 *)sub_142bc3700(*(uint32_u *)v3);
    *(ptr_u *)a3 = v1;
    return (uint64_t)v1;
}
