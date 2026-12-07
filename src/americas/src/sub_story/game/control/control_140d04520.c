#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d04520.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/control_140de8b80.h"
#include "americas/src/sub_story/game/audio/audio_1414e60d0.h"
#include "americas/src/sub_story/game/audio/audio_141701ae0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/game/physics/physics_14518ab10.h"

void sub_140d04520(struct s_140d04520_0 *a1, struct s_140d04520_1 *a2)
{
    struct s_140d04520_32 *v1, *v6;
    struct s_140d04520_33 *v2;
    uint32_t v3, v8;
    void *v4, *v10, *v13, *v14;
    struct s_141701ae0_0 *v5;
    uint16_t v7, v9;
    struct s_140d06c40_0 *v11;
    struct s_140d04520_1 *v12;
    uint8_t local_40[32];

    v1 = (struct s_140d04520_32 *)a1->f0x18_64;
    v2 = (struct s_140d04520_33 *)a2->f0x38_64;
    v3 = v1->f0xe0_32;
    if (v2 != NULL) {
        if ((void *)v2 == v1) {
            sub_1414e60d0(a1, a2, v3 - 1); return;
        }
        v4 = (void *)v2 + ((uint64_t)v2->f0x6d_8 << 2);
        v5 = (struct s_141701ae0_0 *)VCALL(v4, 5)(v4, v1, v3);
        sub_141701ae0(v5 == NULL ? (uint64_t)v5 : (uint64_t)v5 - 72, a2);
        v6 = (struct s_140d04520_32 *)a1->f0x18_64;
    } else {
        v6 = v1;
    }
    sub_140de8b80((void *)v1 + 216, v6, v3, a2);
    v1->f0x102_8 = v1->f0x102_8 | 3;
    v7 = a2->f0x6a_16;
    if (((uint8_t)v7 & 0x10) != 0) {
        v8 = (uint32_t)v7 & 0xefef;
        a2->f0x6a_16 = v8;
        if ((v7 >> 9) & 1) {
            sub_140d05be0(a2);
            v9 = a2->f0x6a_16;
        } else {
            v9 = v8;
        }
    } else {
        v9 = v7;
    }
    a2->f0x38_64 = a1->f0x18_64;
    a2->f0x2c_32 = 0xffffffff;
    if ((int8_t)v9 <= -1) {
        if ((uint8_t)sub_14518ab10(a2) != 0) {
            v10 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
            v11 = (struct s_140d06c40_0 *)VCALL(v10, 1)(v10);
            sub_140d06c40(v11 == NULL ? (uint64_t)v11 : (uint64_t)v11 - 56);
            v9 = a2->f0x6a_16;
        }
    }
    v12 = (v9 >> 8) & 1 ? a2 : NULL;
    v13 = (void *)v12 + ((uint64_t)v12->f0x6d_8 << 2);
    VCALL(v13, 19)(v13, 0);
    v14 = (void *)v12->f0x80_64;
    if (v14 != NULL) {
        *(v256_u *)local_40 = *(v256_u *)v14;
        sub_1445b2440(v12, local_40);
    }
    return;
}
