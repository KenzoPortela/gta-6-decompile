#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443098e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140560450.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7070.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/control/control_140bdcb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140bdcb10.h"
#include "americas/src/sub_story/game/audio/audio_140e0f3d0.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/physics/physics_1416cb780.h"
#include "americas/src/sub_story/game/stats/stats_1420c4250.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t class_1465c7c40::vf4()
{
    struct s_1443098e0_33 *v1;
    uint64_t v2, v9, v10, v14, v19;
    struct s_1443098e0_32 *v3;
    uint8_t v4, v17;
    uint32_t v5, v7, v12;
    struct s_1443098e0_34 *v6;
    void *v8, *v15, *v20;
    struct s_1443098e0_35 *v11;
    struct s_1443098e0_36 *v13;
    struct s_1443098e0_37 *v16;
    bool v18;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (struct s_1443098e0_33 *)sub_144db7a60(((struct s_140214df0_32 *)(this->f0x10_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    local_58 = 0;
    local_60 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140560450)), 0, &local_58)));
    sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_60);
    v2 = sub_140562550(v1->f0x9c_32);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v3 = (struct s_1443098e0_32 *)this->f0x10_64;
    if (v3 == NULL) {
        v4 = 1;
        sub_140562720(this, v1, 1);
        v5 = 0;
    } else {
        v6 = (struct s_1443098e0_34 *)v3->f0x20_64;
        for (;;) {
            v7 = v6->f0xc_32;
            if (v7 != 0) {
                v8 = (void *)v6->f0x10_64;
                v9 = (uint64_t)v7 << 3;
                v10 = 0;
                do {
                    v11 = ((struct s_14003b570_1 *)(*(ptr_u *)(((char *)(v8)) + v10)));
                    if (v11 == NULL) goto continue_b8;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 0))(v11, 0x645ca269)   == 0) goto continue_b8;
                    v12 = v11->f0x20_32;
                    if (v12 == 0) {
                        v4 = 1;
                        sub_140562720(this, v1, 1);
                        v5 = 0;
                        goto L_b14;
                    }
                    v5 = v12;
                    v4 = 0;
                    goto L_b14;
                continue_b8:
                    v10 = v10 + 8;
                } while (v9 != v10);
            }
            v6 = (struct s_1443098e0_34 *)v6->f0x28_64;
            if (v6 == NULL) break;
        }
        v4 = 1;
        sub_140562720(this, v1, 1);
        v5 = 0;
    }
L_b14:
    v13 = (struct s_1443098e0_36 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v13 != NULL) {
        *(uint32_u *)local_50 = 0;
        *(uint64_u *)&local_50[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_50)), 0.0);
        v13->f0x1490_32 = *(uint32_u *)local_50;
        v13->f0x1494_32 = 0x3f000000;
        v13->f0x1498_64 = *(uint64_u *)&local_50[8];
        v13->f0x14a0_32 = 0;
        v14 = sub_144e238f0(v1->f0x9c_32);
        v15 = ((char *)((void *)v13)) + 7536;
        if ((uint8_t)v14 == 0) {
            sub_1409c75a0(((struct s_14002fb50_0 *)(v15)), 1);
        } else {
            sub_1409c76b0(((struct s_14002fb50_0 *)(v15)), ((void *)(&g_1465c7cb0)), 0);
        }
    }
    v16 = (struct s_1443098e0_37 *)sub_144dd7510(v1->f0x9c_32);
    if (v16 == NULL) {
        return (uint64_t)v16;
    }
    v17 = v16->f0xfa_8;
    if (v17 <= 11) {
        if (((uint32_t)3328 >> ((uint32_t)v17 & 0x1f)) & 1) {
            local_68 = 0;
            local_70 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1420c4250)), 0, &local_68)));
            sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_70);
        }
    }
    v18 = v17 == 8;
    if ((v4 | ((v5 == 1) & v18)) == 1) {
        local_78 = 0;
        local_80 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_140e0f3d0)), 0, &local_78)));
        sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_80);
    }
    v19 = sub_14073c470(((struct class_1463e5de0 *)(v16->f0x20_64)), v16->f0xfa_8);
    if (v18 || (uint8_t)v19 == 0) {
        v1 = (struct s_1443098e0_33 *)v19;
    } else {
        v20 = (void *)sub_144eb3750(v16->f0x9c_32);
        if (v20 != v1) {
            v1 = (struct s_1443098e0_33 *)v20;
        } else {
            local_88 = 0;
            local_90 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1416cb780)), 0, &local_88)));
            v1 = (struct s_1443098e0_33 *)sub_140bdcb10(((void *)(this->f0x10_64)), &local_90);
        }
    }
    return (uint64_t)v1;
}
