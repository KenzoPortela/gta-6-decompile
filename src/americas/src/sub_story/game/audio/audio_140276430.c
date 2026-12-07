#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140276430.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/system/system_14011cb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1402764a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402764b0.h"

void sub_140276430(struct s_140276430_0 *a1, struct s_140276430_1 *a2)
{
    uint64_t v1, v2;
    void *v3;

    v1 = a1->f0x10_64;
    if (v1 == 0) {
        v2 = a2->f0x60_64;
        if (v2 == 0) {
            return;
        }
        ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0); return;
    }
    v3 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    do {
        if ((uint8_t)sub_1402764a0(v1) == 0) {
            ((fn_t)a2->f0x50_64)(v3, v1);
        }
        v1 = *(uint64_u *)(sub_1402764b0(v1) + 8);
    } while (v1 != 0);
    v2 = a2->f0x60_64;
    if (v2 == 0) {
        return;
    }
    ((fn_t)v2)(((uint64_t)a2 + 15) & 0xfffffffffffffff0); return;
}
