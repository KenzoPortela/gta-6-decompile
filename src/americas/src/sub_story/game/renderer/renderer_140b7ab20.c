#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7ab20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/animation/animation_1407b21f0.h"
#include "americas/src/sub_story/game/animation/animation_140b7b470.h"

int32_t sub_140b7ab20(struct s_140b7ab20_0 *a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    v1 = a1->f0x4cc_32;
    if (v1 != (uint32_t)a2) {
        a1->f0x4d8_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x4d0_32 = v1;
    }
    a1->f0x4cc_32 = a2;
    if (__builtin_expect(!!((uint32_t)a2 == 1), 0)) {
        sub_1407b2540(a1, &local_18);
        v2 = sub_140b7b470(&local_14, local_18);
        if (local_14 == 0) {
            a1->f0x4cc_32 = 2;
            a1->f0x8fc_32 = 0;
            return v2;
        }
        a2 = a1->f0x4cc_32;
    } else {
        v2 = v1;
    }
    if (__builtin_expect(!!((uint32_t)a2 == 2), 0)) {
        a1->f0x8fc_32 = 0;
    }
    return v2;
}
