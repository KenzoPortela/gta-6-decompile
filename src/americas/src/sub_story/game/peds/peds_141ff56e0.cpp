#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141ff56e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402bbd90.h"
#include "americas/src/sub_story/game/renderer/renderer_14067a730.h"
#include "americas/src/sub_story/game/peds/peds_140c30ba0.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417841f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_1463c5db0::vf31()
{
    uint64_t v1, v6;
    struct s_141ff56e0_33 *v2;
    struct s_141ff56e0_34 *v3;
    uint8_t v4;
    void *v5;
    struct s_141ff56e0_35 *v7;

    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf31();
    sub_1401bd0b0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1912)));
    v1 = this->f0x10_64 + 156;
    v2 = (struct s_141ff56e0_33 *)sub_144d9f7c0(*(uint32_u *)v1);
    if (v2 != NULL) {
        v3 = (struct s_141ff56e0_34 *)v2->f0x2688_64;
        v4 = (uint8_t)v2->f0x1bc_32 & 0xf0;
        if (((v3 == NULL) | (v4 == 0)) == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x83fd7258)   != 0 && v3->f0x1b8_8 == 0 && (v2->f0x1bc_8 & 0xf) != 0) goto L_b3;
        } else if (v4 == 0) goto L_b3;
        v5 = ((char *)((void *)v2)) + 440;
        v2->f0x1b9_8 = v2->f0x1b9_8 & 0xef;
        v6 = sub_144e6ea40(*(uint32_u *)v1);
        if (v6 != 0) {
            sub_1402bbf80(((struct s_14026c9d0_0 *)(v5)), ((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v6))))), 0);
        }
    }
L_b3:
    if (this->f0x7bf_8 == 1) {
        v7 = (struct s_141ff56e0_35 *)sub_144e63d10(*(uint32_u *)v1);
        if (v7 != NULL) {
            v7->f0x8c0_32 = 0xbf800000;
        }
    }
    return;
}
