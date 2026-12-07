#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f806c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/system/system_14077d170.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/camera/camera_140da9700.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/scene/scene_141585ba0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

int32_t sub_142f806c0(uint32_t a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    struct s_142f806c0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    bool v4;
    uint8_t v5;

    if (a2 == 5) {
        return 0;
    }
    v1 = (struct s_142f806c0_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL || v1->f0x18_32 == a2) {
        return 0;
    }
    if (a3 == 0) {
        if ((v1->f0x170_8 & 0x40) != 0) {
            return 0;
        }
        if (a2 == 2) {
            v2 = sub_14077d050(v1, 0);
        } else {
            if (a2 != 1) {
                if (a2 != 0) goto L_b4;
                if ((uint8_t)sub_14077d170(v1) != 0) goto L_b4;
                return 0;
            }
            v2 = sub_140da9700(v1, 0);
        }
        if ((uint8_t)v2 == 0) {
            return 0;
        }
    }
L_b4:
    v3 = v1->f0x170_32;
    v4 = ((uint8_t)v3 & 0x40) == 0;
    if (!v4) {
        v1->f0x170_32 = v3 & 0xffffffbf;
    }
    if (a2 == 2) {
        sub_141586030(v1, a4, 0);
        v5 = 1;
    } else if (a2 == 1) {
        sub_141262550(v1, a4, 0);
        v5 = 1;
    } else if (a2 != 0) {
        v5 = 0;
    } else {
        sub_1409c4a90(v1, a4, 0);
        v5 = 1;
    }
    if (!v4) {
        v1->f0x170_8 = v1->f0x170_8 | 0x40;
    }
    if (v5 != 0) {
        v1->f0x175_8 = v1->f0x175_8 | 0x10;
        return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    }
    return 0;
}
