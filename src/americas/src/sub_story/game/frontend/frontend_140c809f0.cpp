#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140c809f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b80.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/system/system_140f2c1b0.h"
#include "americas/src/sub_story/game/system/system_140f2c1c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdc0.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

void class_1461b39c0::vf8(struct class_1463178b0 *a2)
{
    struct s_140c809f0_32 *v1;
    uint32_t v2, v11;
    uint64_t v3, v4, v5, v7, v9;
    uint8_t v6, v10;
    bool v8;
    void *v12, *v13;
    uint64_t local_80;
    uint32_t local_74;
    uint8_t local_70[4];
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[4];
    uint32_t local_54;
    uint8_t local_50[8];
    uint8_t local_48[8];

    if (this->f0x30_64 == 0) {
        return;
    }
    if (this->f0x40_32 == 0) {
        return;
    }
    a2->vt->vf1(a2, &local_74);
    v1 = (struct s_140c809f0_32 *)sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64)));
    local_80 = ((uint64_t)(sub_140c80b80()));
    sub_140f2c1c0(&local_54);
    v2 = local_74;
    if (v2 == local_54) {
        if (a2->f0x10_8 != 0) {
            return;
        }
        v3 = v1->f0x80_64;
        v4 = (uint64_t)local_48;
        v5 = (uint64_t)local_58;
    } else {
        v6 = v1->f0x155_8;
        v7 = sub_14530e200((uint16_t)v1->f0x148_32);
        sub_140f2c1b0(&local_5c);
        v8 = v2 == local_5c;
        v9 = sub_140c80b90(((struct s_14050c330_0 *)(v1)));
        v10 = ((uint8_t)v9 & v8) | (uint8_t)sub_140c80c60(((struct s_14050c330_0 *)(v1)));
        if (!v8) {
            if ((v10 & 1) == 0) {
                return;
            }
            sub_14105bdc0(&local_60);
            v11 = local_74;
            if (v11 != local_60) {
                sub_1405916c0(&local_64);
                if (v11 != local_64) {
                    sub_141860ad0(&local_68);
                    if (v11 != local_68) {
                        return;
                    }
                    if (((uint8_t)v7 | (v6 ^ 1)) != 0) goto L_140c80b09;
                    return;
                }
            }
        }
        if (((uint8_t)v7 | (v6 ^ 1)) != 1) {
            return;
        }
    L_140c80b09:
        if ((v10 & v6) == 1) {
            v12 = (void *)local_80;
            local_6c = this->f0x40_32;
            VCALL(v12, 3)(v12, v1, &local_6c);
            return;
        }
        v3 = v1->f0x80_64;
        v4 = (uint64_t)local_50;
        v5 = (uint64_t)local_70;
    }
    *(uint64_u *)v4 = v3;
    v13 = (void *)local_80;
    *(uint32_u *)v5 = this->f0x40_32;
    VCALL(v13, 5)(v13, v5, v4);
    return;
}
