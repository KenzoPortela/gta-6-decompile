#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436fc660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/renderer/renderer_140f57ac0.h"
#include "americas/src/sub_story/game/network/network_1417b34a0.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144332530.h"
#include "americas/src/sub_story/game/renderer/renderer_144334350.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_1464d0b70::vf50(void *a2)
{
    struct s_1436fc660_32 *v1;
    uint32_t v2, v5, v7, v8, v21, v22;
    struct s_1436fc660_33 *v3;
    struct s_1436fc660_34 *v4;
    struct s_1436fc660_35 *v6;
    void *v9;
    struct s_144334350_1 *v10;
    int32_t v11;
    bool v12;
    struct s_1436fc660_36 *v13;
    uint64_t v14, v17, v18;
    struct s_1436fc660_37 *v15;
    struct s_1436fc660_38 *v16;
    struct s_1436fc660_39 *v19;
    struct s_1436fc660_40 *v20;
    uint8_t local_39;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)a2));
    v2 = v1->f0x9c_32;
    v3 = (struct s_1436fc660_33 *)sub_1450e1520(v2);
    if (v3 == NULL) {
        return 229;
    }
    v4 = (struct s_1436fc660_34 *)v3->f0x88_64;
    if (v4 == NULL) {
        return 229;
    }
    v5 = v4->f0x18_32;
    if (v5 == 0x1ffff) {
        return 229;
    }
    v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v7 = v5 & 0x1ffff;
    v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
    if ((~v8 & v6->f0x30_32) != 0) {
        return 229;
    }
    if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
        return 229;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return 229;
    }
    v10 = (struct s_144334350_1 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v9)) + v7 * v6->f0x8_32 + 156));
    if (v10 == NULL) {
        return 229;
    }
    v11 = this->f0x24_32;
    local_39 = 0;
    v12 = v11 == 1049317409;
    if (v12 || v11 == 814924285) {
        v13 = (struct s_1436fc660_36 *)sub_14520f7a0(v2);
        if (v13 != NULL) {
            if ((v13->f0x10_8 & 1) == 0) {
                local_39 = 1;
            }
        }
    }
    v14 = sub_1417b34a0(v1, 1, 1, &local_39);
    this->f0x990_32 = v14;
    if ((uint8_t)sub_1407f5c70((uint32_t)v14) == 0) {
        if ((uint8_t)sub_144332530((uint32_t)v14) == 0) {
            return 230;
        }
    }
    if (v11 < 36206358) {
        if (v11 != -1496231080 && v11 != -504870562) {
            return 1;
        }
    } else if (!v12 && v11 != 814924285) {
        if (v11 != 36206358) {
            return 1;
        }
        v15 = (struct s_1436fc660_37 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v15 == NULL) {
            return 1;
        }
        v16 = (struct s_1436fc660_38 *)v15->f0x10a8_64;
        if (v16 == NULL) {
            return 1;
        }
        if (v16->f0xc9c_32 == 0 && (v16->f0xcb2_8 & 1) == 0) {
            if ((uint8_t)sub_14089f610(v16) == 0) {
                return 1;
            }
        }
        this->f0x990_32 = 29;
        v17 = 29;
        goto L_b38;
    }
    v18 = sub_144334350(((struct s_1400016d0_33 *)(*(uint64_u *)a2)), v10, ((struct s_140032520_53 *)(this->f0x988_64)));
    if ((uint8_t)sub_1407f5c70((uint32_t)v18) == 0) {
        if ((uint8_t)sub_1407f5c70(this->f0x990_32) != 0) {
            this->f0x990_32 = v18;
        }
    }
    if (v11 == 1049317409) {
        v19 = (struct s_1436fc660_39 *)sub_144da6540(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v19 != NULL) {
            v20 = (struct s_1436fc660_40 *)v19->f0x10a8_64;
            if (v20 != NULL && (v20->f0xc9c_32 != 0 || (v20->f0xcb2_8 & 1) != 0)) {
                if ((uint8_t)sub_1407f5c70(this->f0x990_32) != 0) {
                    this->f0x990_32 = 28;
                }
            }
        }
    }
    v21 = this->f0x990_32;
    if ((uint8_t)sub_1407f5c70(v21) != 0) {
        return 1;
    }
    v17 = v21;
L_b38:
    if ((uint8_t)sub_144332530(v17) == 0) {
        v22 = 230;
    } else {
        v22 = 1;
    }
    return v22;
}
