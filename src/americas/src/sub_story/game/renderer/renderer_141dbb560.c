#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbb560.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

void sub_141dbb560(struct class_1463c0050 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_141dbb560_33 *v3;
    struct s_141dbb560_32 *v4;

    v1 = a1->f0x530_64;
    if ((v1 >> 47) & 1) {
        return;
    }
    if (((uint8_t)v1 & 0x40) != 0) {
        sub_141dbb610(a2);
        v2 = a1->f0x530_64;
        if (((uint8_t)v2 & 0x40) != 0) {
            a1->f0x530_64 = v2 & 0xffffffffffffffbf;
        }
    } else {
        if ((uint8_t)sub_1452fec40(a1->f0xd0_32, a1->f0x1e0_64, 0) != 0 && a1->f0x770_32 == 13) {
            v3 = (struct s_141dbb560_33 *)sub_144da10f0(a2);
            if (v3 != NULL) {
                if (sub_144f3ea40(v3->f0x650_64, 100) != 0) {
                    sub_141dbb610(a2); return;
                }
            }
        }
        v4 = (struct s_141dbb560_32 *)a1->f0x3f0_64;
        if (v4 != NULL && (v4->f0x42_8 & 1) != 0) {
            sub_141dbb610(a2); return;
        }
    }
    return;
}

void sub_141dbb610(uint32_t a1)
{
    uint64_t v1;
    void *v2;

    v1 = sub_144d9f7c0(a1);
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(v1 + 8144);
    sub_140a00ca0(v2);
    sub_140bd3520(v2);
    sub_140a00d80(v2, 1); return;
}
