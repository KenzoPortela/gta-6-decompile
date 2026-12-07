#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140af49a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/system/system_14048d2b0.h"
#include "americas/src/sub_story/game/audio/audio_14048d2f0.h"
#include "americas/src/sub_story/game/peds/peds_1407bf380.h"
#include "americas/src/sub_story/game/audio/audio_140af4c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14337b660.h"
#include "americas/src/sub_story/game/network/network_14402aec0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"
#include "americas/src/sub_story/game/network/network_14553bf20.h"

void sub_140af49a0(struct s_140af49a0_0 *a1)
{
    struct s_140af49a0_32 *v1;
    void *v2, *v18;
    uint64_t v3, v4, v5, v7, v10, v11, v14, v15;
    uint32_t v6, v8;
    uint8_t v9;
    struct s_140af49a0_35 *v12;
    struct s_140af49a0_36 *v13;
    struct s_140af49a0_37 *v16;
    struct s_140af49a0_38 *v17;
    uint64_t local_40;
    uint8_t local_38[8];

    v1 = (struct s_140af49a0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (void *)sub_140074070(v1, 0);
    if (v2 == NULL) {
        sub_140af4bf0(a1); return;
    }
    v3 = sub_140af4c40(v1, 0, 0);
    v4 = sub_1450e1330(v2, 246);
    if ((uint8_t)v3 == 0 && (uint8_t)v4 == 0) {
        sub_140af4bf0(a1); return;
    }
    v5 = ((int32_t (*)(FD_ANYARGS))sub_1407bf380)(v1, 246);
    v6 = v1->f0x9c_32;
    v7 = sub_144e6ea40(v6);
    if (v7 == 0) {
        v8 = v6;
        v9 = 0;
    } else {
        v9 = (uint8_t)sub_140066b50(sub_144e6e9f0(v7), 0x6d1918e3);
        v8 = v1->f0x9c_32;
    }
    v10 = sub_144dd7510(v8);
    v11 = sub_14048d2f0(a1);
    if (v9 == 0 && v10 == 0) {
        if (((uint8_t)v5 & (uint8_t)v11) != 0) {
            sub_14402aec0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1456), a1);
            if ((a1->f0xcb0_8 & 0x40) != 0) {
                return;
            }
            if ((uint8_t)sub_1433778e0(3) == 0) {
                return;
            }
            a1->f0xcb0_8 = a1->f0xcb0_8 | 0x40;
            *(uint32_u *)local_38 = 0xebeebac3;
            sub_14337b750(local_38);
            return;
        }
    }
    sub_140af4bf0(a1);
    v12 = (struct s_140af49a0_35 *)sub_1450e1520(v1->f0x9c_32);
    if (v12 == NULL) {
        return;
    }
    *(uint64_u *)local_38 = 0;
    v13 = (struct s_140af49a0_36 *)v12->f0x88_64;
    if (v13 == NULL) {
        local_40 = 0;
    } else {
        v14 = sub_14553bf20(v13->f0x18_32);
        local_40 = v14;
        if (v14 != 0) goto L_b22;
    }
    v15 = sub_140af4c40(v1, &local_40, local_38);
    v16 = *(ptr_u *)local_38;
    if (((v16 != NULL) & (uint8_t)v15) == 1 && v16->f0x30_8 == 4) {
        v2 = (void *)sub_1451d0d80(v16, 1);
    }
L_b22:
    v17 = (struct s_140af49a0_38 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v17 == NULL) {
        return;
    }
    v18 = (void *)v17->f0x1e68_64;
    if (v18 == NULL || v2 == NULL) {
        return;
    }
    if (0.0f > *(float_u *)v18) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v2, 15) == 0) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v2, 267) == 0) {
        return;
    }
    if ((uint8_t)sub_1450e1330(v2, 23) == 0 || local_40 == 0) {
        return;
    }
    sub_14402aec0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1448), a1);
    return;
}

void sub_140af4bf0(struct s_140af4bf0_0 *a1)
{
    uint32_t local_c;

    if ((a1->f0xcb0_8 & 0x40) == 0) {
        return;
    }
    if ((uint8_t)sub_143377970(3) != 0) {
        local_c = 0x789f2a22;
        sub_14337b750(&local_c);
        a1->f0xcb0_8 = a1->f0xcb0_8 & 0xbf;
    }
    sub_14048d2b0(a1); return;
}
