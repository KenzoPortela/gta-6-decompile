#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14067e5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140188910.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/camera/camera_140603290.h"
#include "americas/src/sub_story/game/animation/animation_1407ccbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f30.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed5cb0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/system/system_145126350.h"

int32_t sub_14067e5b0(struct s_14067e5b0_0 *a1, uint32_t a2, struct s_14067e5b0_2 *a3, void *a4)
{
    struct s_144ec2f60_0 *v1;
    struct s_14067e5b0_32 *v2;
    uint64_t v3, v4, v7, v16, v27;
    struct s_1400746e0_0 *v5;
    uint32_t v6, v18, v19, v22, v24, v28, v29;
    uint8_t v8, v12, v14, v15, v17;
    int16_t v9, v25;
    uint16_t v10;
    bool v11;
    int64_t v13;
    struct s_14067e5b0_33 *v20;
    struct s_1400746e0_0 *v21;
    struct s_14067e5b0_34 *v23;
    struct s_14067e5b0_36 *v26;
    struct s_14067e5b0_37 *v30;
    struct s_14067e5b0_38 *v31;
    struct s_140603290_0 *v32;
    uint32_t local_4c;
    uint32_t local_48;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144ec2f60_0 *)sub_144ec2d10(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14067e5b0_32 *)sub_1407ccbd0(a2);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_140564ff0(v1, v2->f0x18_64);
    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    if (a3 == a4) {
        v4 = 0;
    } else {
        v4 = a3->f0x30_8 & 1;
    }
    local_4c = 0xffffffff;
    v5 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1);
    sub_1400746e0(v5, a3->f0x10_32, &local_4c);
    v6 = local_4c;
    if (v6 == -1) {
        v7 = v6;
        v8 = 0;
    } else {
        sub_145126350(v5, &local_48, v6);
        v7 = __clobbered_r8;
        v8 = 0.0f > as_f32(local_48);
    }
    v9 = a3->f0x30_32;
    v10 = v2->f0x8_16;
    v11 = v9 < 0;
    if (((a3 != a4) & (uint8_t)v10) != 0) {
        return 0;
    }
    v12 = ~(uint8_t)v4;
    v13 = (v4 & 0xffffffffffffff00) | v12;
    if ((v12 & (uint8_t)(((uint32_t)v10 & 2) >> 1)) != 0) {
        return 0;
    }
    v14 = (((uint8_t)v10 & 4) == 0) | (v11 & v8);
    if (v14 == 0) {
        return 0;
    }
    v15 = v9 > -1;
    if (((uint8_t)v10 & 8) == 0) {
        v16 = (v7 & 0xffffffffffffff00) | v15;
    } else {
        v17 = v15 | v8;
        if ((v17 & 1) != 0) {
            return 0;
        }
        v16 = (v7 & 0xffffffffffffff00) | v17;
    }
    if ((((uint8_t)v9 | (((uint8_t)v10 & 0x20) == 0)) & 1) == 0) {
        return 0;
    }
    v18 = v2->f0x1c_32;
    if (v18 != 0xd7e01a31) {
        v19 = v18;
    } else {
        if (v2->f0x18_32 == 0xe53244d) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
        v20 = (struct s_14067e5b0_33 *)sub_144f1bf10(a1->f0x9c_32);
        if (v20 == NULL) {
            return 0;
        }
        local_48 = 0xffffffff;
        v21 = (struct s_1400746e0_0 *)VCALL(a1, 21)(a1, v10, v16, v14);
        sub_1400746e0(v21, a3->f0x18_32, &local_48);
        v22 = local_48;
        if (v22 == -1) {
            return 0;
        }
        v23 = (struct s_14067e5b0_34 *)sub_144ed5cb0(v20->f0x24_32, v20->f0x30_64, v22);
        if (v23 == NULL) {
            return 0;
        }
        v24 = v23->f0x64_32;
        if (v24 << 16 == -65536) {
            return 0;
        }
        v25 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((int64_t)(int16_t)v24 << 1));
        if (v25 == -1) {
            return 0;
        }
        v26 = (struct s_14067e5b0_36 *)sub_144e258f0(a1);
        v27 = sub_144e25cf0(v26, (uint32_t)v25);
        if ((uint16_t)v27 == 0xffff) {
            return 0;
        }
        if ((uint8_t)sub_144e3f970(v26->f0x170_64, (uint16_t)v27) != 0) {
            return 0;
        }
        v13 = (uint32_t)v25;
        v19 = v2->f0x1c_32;
    }
    v28 = ((uint64_t)v13 & 0xffffffffffffff00) | 1;
    if (v19 != 0xb8c0e082) {
        return v28;
    }
    v29 = a1->f0x9c_32;
    v30 = (struct s_14067e5b0_37 *)sub_144eb3750(v29);
    if (v30 == NULL) {
        v31 = NULL;
    } else {
        v31 = (struct s_14067e5b0_38 *)sub_144eda820(v30->f0x9c_32);
    }
    v32 = (struct s_140603290_0 *)sub_1450572a0(v29);
    if (v32 != NULL) {
        if ((uint8_t)sub_140603290(v32, v30) != 0) {
            return 0;
        }
    }
    if (v31 == NULL || (v31->f0x10_8 & 8) == 0) {
        return v28;
    }
    return 0;
}
