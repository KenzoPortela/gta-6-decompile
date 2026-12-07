#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2ce70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/audio/audio_14014a7b0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/network/network_144034490.h"
#include "americas/src/sub_story/game/frontend/frontend_145a29170.h"

int8_t sub_141c2ce70(struct s_141c2ce70_0 *a1, uint32_t a2, void *a3, struct s_141c2ce70_3 *a4)
{
    struct s_141c2ce70_32 *v1;
    uint32_t v2;
    uint8_t v3;

    v1 = (struct s_141c2ce70_32 *)sub_14014a7b0(a1->f0x0_32, a1->f0x8_64, a2);
    if (v1 == NULL) {
        v1 = (struct s_141c2ce70_32 *)sub_144034490(a1, a3, a2);
    } else {
        v2 = atomic_add32((uint64_t)&v1->f0x18_32, 1);
    }
    v3 = (a4 == NULL) | (v1 == NULL);
    if (v3 == 0) {
        if ((v1->f0x10_32 & 0xfffffffe) != 2) {
            sub_145a29170(v1, a4);
        } else {
            ((fn_t)a4->f0x50_64)(((uint64_t)a4 + 15) & 0xfffffffffffffff0, v3);
        }
    }
    return v1 != NULL;
}
