#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141faeab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"

void sub_141faeab0(struct s_141faeab0_0 *a1, struct s_141faeab0_1 *a2)
{
    struct s_144eea800_0 *v1;
    uint64_t v2;
    uint8_t v3;
    uint32_t v4;
    int32_t v5;

    a1->f0x60_8 = 0;
    v1 = (struct s_144eea800_0 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 == NULL) {
        v2 = a1->f0x68_32;
        v3 = 0;
    } else {
        v3 = 1;
        if (__builtin_expect(!!((uint8_t)sub_144eea720(v1, 1, 0) != 0), 0)) {
            v4 = *(uint32_u *)&g_14abbef40;
            a1->f0x68_32 = v4;
            if (a1->f0x61_8 != 0) {
                v2 = v4;
            } else {
                a1->f0x64_32 = v4;
                v2 = v4;
            }
        } else {
            v2 = a1->f0x68_32;
            v3 = 0;
        }
    }
    v5 = (uint32_t)v2 - a1->f0x64_32;
    a1->f0x61_8 = v3;
    if (__builtin_expect(!!((uint32_t)sub_144dc06c0(v2) <= 7999 && v5 > 3000), 0)) {
        a1->f0x60_8 = 1;
    }
    return;
}
