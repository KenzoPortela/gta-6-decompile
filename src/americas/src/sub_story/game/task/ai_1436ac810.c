#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436ac810.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/renderer/renderer_1415253e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

int32_t class_1464be6f0__vf50(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_1436ac810_33 *v2;
    struct s_1436ac810_34 *v5;
    struct s_1436ac810_35 *v6;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v2 = (struct s_1436ac810_33 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        v3 = 77;
    } else {
        if ((v2->f0x170_8 & 0x40) != 0) {
            return 78;
        }
        if ((uint8_t)sub_144f14c70(v2->f0x14_32, 2) != 0) {
            v4 = v1;
        } else {
            if ((uint8_t)sub_14077d050(v2, 0) == 0) {
                return 80;
            }
            v4 = *(uint32_u *)(*(uint64_u *)a2 + 156);
        }
        v5 = (struct s_1436ac810_34 *)sub_144da6540(v4);
        if (v5 != NULL) {
            v6 = (struct s_1436ac810_35 *)v5->f0x1080_64;
            if (v6 != NULL) {
                if (((uint32_t)v6->f0x1c_16 & 0x202) != 0) {
                    return 433;
                }
            }
        }
        v3 = (uint8_t)sub_1415253e0(v4) != 0 ? (uint32_t)296 : 1;
    }
    return v3;
}
