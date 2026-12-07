#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141287ac0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c95a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/system/system_14047cb80.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"

int8_t sub_141287ac0(struct s_141287ac0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_141287ac0_32 *v1;
    struct s_141287ac0_33 *v2;
    uint8_t v3;
    uint32_t v4, v8, v9;
    void *v5;
    uint64_t v6, v7;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_141287ac0_32 *)sub_145310cd0(a1->f0x8_64);
    v2 = (struct s_141287ac0_33 *)a1->f0x18_64;
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return 0;
    }
    v3 = 1;
    if (v2->f0x114_32 == 0 || (*(uint8_t *)(*(uint64_u *)&g_14aad4508 + 272) == 1 && (v2->f0x61_8 & 0x20) != 0)) {
        return v3;
    }
    v4 = 0;
    do {
        v5 = (void *)sub_14047cb80(v2, v4);
        if (v5 == NULL) goto continue_b9;
        v6 = VCALL(v5, 9)(v5, v1, a2, a4, a3);
        if ((uint8_t)v6 != 0) {
            v5 = (void *)v6;
            goto continue_b9;
        }
        v7 = VCALL(v5, 11)(v5, v1, a2);
        if ((uint8_t)v7 == 0) {
            v5 = (void *)v7;
            goto continue_b9;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 12))(v5, v1, a2)   == 0) {
            if ((uint8_t)sub_140d0d350(a1, a2) == 0 || (int8_t)v1->f0xed_8 < 0) {
                v8 = 26;
            } else {
                v8 = 48;
            }
        } else {
            v8 = 27;
        }
        if (a3 == NULL) {
            return 0;
        }
        *(uint32_u *)a3 = v8;
        return 0;
    continue_b9:
        v9 = v4 + 1;
        v4 = v9;
    } while (v4 < v2->f0x114_32);
    return 1;
}
