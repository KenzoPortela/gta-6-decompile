#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aec460.h"
#include "americas/src/sub_story/game/script/script_140890530.h"
#include "americas/src/sub_story/game/animation/animation_1410ff3c0.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"

void sub_141aec460(struct class_1463c9130 *a1, uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)sub_140890620(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x324_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 2;
        v4 = 0;
        for (;;) {
            sub_1410ff3c0(v1, *(uint32_u *)((void *)a1 + v4 + 808), 2, 1);
            v4 = v4 + 4;
            if (v3 == v4) break;
        }
    }
    a1->f0x324_32 = 0;
    return;
}
