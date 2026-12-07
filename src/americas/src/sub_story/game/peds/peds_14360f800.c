#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14360f800.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_1414455f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/audio/audio_1457c1ae0.h"

uint64_t class_146479440__vf1(uint64_t a1, struct s_14360f800_1 *a2)
{
    struct s_14360f800_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_14360f800_34 *v6;

    v1 = (struct s_14360f800_32 *)sub_144f96a30(a2->f0x80_64);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_14360f800_32 *)v1->f0x18_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)((void *)v1 + 44);
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = *(ptr_u *)((void *)v1 + 48);
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    for (;;) {
        v6 = *(ptr_u *)(v3 + v5);
        v1 = (struct s_14360f800_32 *)VCALL(v6, 0)(v6, 0x974d2537);
        if ((uint8_t)(uint64_t)v1 != 0) break;
        v5 = v5 + 8;
        if (v4 == v5) {
            return (uint64_t)v1;
        }
    }
    v1 = (struct s_14360f800_32 *)sub_141445a90(v6->f0xc0_32, v6->f0xc4_32);
    if (__builtin_expect(!!((uint8_t)(uint64_t)v1 != 0), 0)) {
        return sub_1457c1ae0((void *)v6 + 144);
    }
    return (uint64_t)v1;
}
