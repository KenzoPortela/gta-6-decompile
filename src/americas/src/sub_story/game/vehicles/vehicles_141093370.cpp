#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141093370.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e480.h"
#include "americas/src/sub_story/game/task/ai_144f9c190.h"

void class_146488570::vf7(struct s_140003910_0 *a2, struct s_140003910_0 *a3)
{
    struct s_141093370_32 *v1;
    uint16_t v2;
    void *v3, *v6;
    uint64_t v4, v5;
    struct s_144f9c190_0 *v7;

    v1 = (struct s_141093370_32 *)sub_1410933e0(this->f0x8_32, this->f0xc_32);
    if (v1 != NULL) {
        v2 = v1->f0x18_16;
        if (v2 != 0) {
            v3 = (void *)v1->f0x10_64;
            v4 = (uint32_t)v2 << 3;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(((char *)(v3)) + v5);
                v7 = (struct s_144f9c190_0 *)VCALL(v6, 1)(v6);
                sub_144f9c190(v7, a2, a3);
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    }
    return;
}

uint64_t sub_1410933e0(uint32_t a1, uint32_t a2)
{
    return sub_1410933f0(a1, a2);
}

uint64_t sub_1410933f0(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 0 || a2 == 0), 0)) {
        return 0;
    }
    return sub_141093400(a1, a2);
}

uint64_t sub_141093400(uint32_t a1, uint32_t a2)
{
    struct s_141093400_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v7;
    uint64_t v4;
    int64_t v6;

    v1 = (struct s_141093400_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0xa8_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0xa0_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = ((char *)(v5)) + v4 * 56;
        if (*(uint32_u *)v7 < a2) {
            v4 = ~v4 + v6;
            v5 = ((char *)(v7)) + 56;
        }
        v6 = v4;
    } while (v6 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 56 && *(uint32_u *)v5 == a2), 0)) {
        return (uint64_t)v5 + 8;
    }
    return 0;
}
