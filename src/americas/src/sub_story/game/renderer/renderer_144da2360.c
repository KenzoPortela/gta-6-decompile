#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/script/script_14258df30.h"
#include "americas/src/sub_story/game/script/script_144d9eda0.h"

int8_t sub_144da2360(void *a1)
{
    uint32_t v1, v3, v4, v6;
    struct s_144da2360_32 *v2;
    struct s_144da2360_33 *v5;
    uint64_t v7, v9;
    bool v8;
    uint8_t v10;
    uint32_t local_14;

    v1 = *(uint32_u *)a1;
    v2 = (struct s_144da2360_32 *)sub_144d9eda0();
    v3 = v1 & 0xfffffff;
    if (v3 == 0xfffffff) {
        v4 = 0xffffffff;
    } else {
        v4 = v3;
    }
    if (__builtin_expect(!!((*(uint32_u *)(v2->f0x16850_64 + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1), 1)) {
        v5 = (struct s_144da2360_33 *)sub_144da2430(*(uint64_u *)&g_14abcd200, *(uint16_u *)&g_14abcd208, v1);
        sub_144da2470(v5->f0x8_32, v5->f0xc_32, &local_14, v1);
        v6 = local_14;
        v7 = *(uint64_u *)(v5->f0x0_64 + 104);
        v8 = v7 != (uint64_t)sub_144da2450;
        if (__builtin_expect(!!(v8), 0)) {
            if (v8) {
                if (v8) {
                    v9 = ((fn_t)v7)(v5, v6, &local_14);
                } else {
                    v9 = sub_144da2450(v5, v6);
                }
            } else {
                v9 = sub_144da2450(v5, v6);
            }
        } else {
            v9 = sub_144da2450(v5, v6);
        }
        v10 = v9 != 0;
    } else {
        v10 = 0;
    }
    return v10;
}

void *sub_144da2430(void *a1, uint16_t a2, uint32_t a3)
{
    return *(ptr_u *)sub_144da24e0(a1, a2, a3);
}

uint64_t sub_144da2450(struct s_144da24a0_0 *a1, uint32_t a2)
{
    return *(uint64_u *)sub_144da24a0(a1, a2);
}

int32_t sub_144da2470(uint32_t a1, uint32_t a2, void *a3, uint64_t a4)
{
    uint32_t v1;

    v1 = ~(uint32_t)a4;
    if (__builtin_expect(!!((v1 & 0xfffffff) == 0), 0)) {
        a4 = 0xfffffff;
    }
    *(uint32_u *)a3 = ((a2 & 0x3f) << 22) | (((uint32_t)a4 - a1) & 0x3fffff);
    return v1;
}

void *sub_144da24a0(struct s_144da24a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 & 0x3fffff;
    if (v1 == 0x3fffff) {
        v2 = 0xffffffff;
    } else {
        v2 = v1;
    }
    if (((uint32_t)*(uint8_t *)(a1->f0x60_64 + (v2 >> 3)) >> (v2 & 7)) & 1) {
        return (void *)(v2 * a1->f0x40_32 + a1->f0x38_64);
    }
    return NULL;
}

void *sub_144da24e0(void *a1, uint16_t a2, uint32_t a3)
{
    int32_t v1, v7, v8;
    uint32_t v2;
    uint64_t v3, v4, v5;
    void *v6;

    v1 = a3 & 0xfffffff;
    if (__builtin_expect(!!(v1 == 0xfffffff), 1)) {
        __trap("bp");
    }
    v2 = (uint32_t)a2 - 1;
    v3 = (uint32_t)(v2 >> 1);
    v4 = 0;
    v5 = (uint32_t)v2;
    for (;;) {
        v6 = a1 + ((int64_t)(int32_t)v3 << 4);
        if (__builtin_expect(!!(v1 >= *(uint32_u *)(v6 + 8)), 0)) {
            if ((int32_t)v3 >= (int32_t)v5) break;
            v7 = (int32_t)(v3 + v5 + 1) >> 1;
            v4 = (uint32_t)(v3 + 1);
            v3 = (v7 == (uint32_t)v3) + v7;
        } else {
            if ((uint32_t)v4 == (uint32_t)v3) {
                return v6;
            }
            v8 = (int32_t)(v4 + v3) >> 1;
            v5 = (uint32_t)v3;
            v3 = v8 - (v8 == (uint32_t)v3);
        }
    }
    __trap("bp");
}
