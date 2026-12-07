#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cee50.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/audio/audio_14108ad10.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/network/network_141a3ef80.h"
#include "americas/src/sub_story/game/network/network_141a3f1e0.h"
#include "americas/src/sub_story/game/network/network_14230b020.h"
#include "americas/src/sub_story/game/network/network_14230b8c0.h"
#include "americas/src/sub_story/game/control/control_14232e360.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/control/control_142a824f0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/network/network_14585e580.h"

void sub_1457cee50(struct s_1457cee50_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1, v9;
    struct s_1405934a0_0 *v2;
    void *v3, *v10;
    struct s_1457cee50_33 *v4;
    uint64_t v5;
    struct s_14530dc70_0 *v6;
    struct s_14585e580_0 *v7;
    struct s_1405934a0_0 *v8;
    uint32_t v11, v12;
    uint32_t local_64;
    uint8_t local_60[32];

    v1 = a1->f0x17c_8;
    if ((v1 & 2) != 0) {
        a1->f0x17c_8 = v1 & 0xfd;
        sub_14232e970(a1, 1, 1); return;
    }
    if ((uint8_t)a2 == 0) {
        v2 = (struct s_1405934a0_0 *)sub_141601b90(a1->f0x30_64);
        if ((uint8_t)sub_1457cf110(a1->f0x78_64, a1->f0x80_64, v2) != 0) {
            return;
        }
    }
    if (a1->f0x68_16 != 0) {
        sub_14230b8c0((void *)a1 + 120, 0, 0xffffffff, 0xffffffff);
        if ((a1->f0x159_8 & 4) != 0) {
            v3 = (void *)sub_141a3f080(a1->f0x30_64);
            sub_14232f000(a1->f0x1b2_8, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x1b3_8, local_60, v3, 1, (uint8_t)a3);
            v4 = *(ptr_u *)local_60;
            if (v4 == NULL) {
                v5 = 0;
            } else {
                sub_141a3efc0(&local_64);
                v5 = sub_140c80c30(v4->f0x78_64, local_64);
            }
        } else {
            if (a1->f0x68_16 == 0) {
                sub_14230b090((void *)a1 + 352);
                return;
            }
            v5 = *(uint64_u *)a1->f0x60_64;
        }
        if (v5 != 0) {
            sub_14232e720(a1, v5);
            sub_14232e970(v5, 1, 1);
        }
    } else {
        v6 = (struct s_14530dc70_0 *)a1->f0x30_64;
        if (a1->f0x1a8_32 == 0) {
            v7 = (struct s_14585e580_0 *)sub_1457cf130(sub_141a3f080(v6));
            if (v7 == NULL) {
                return;
            }
            sub_14585e580(v7); return;
        }
        v8 = (struct s_1405934a0_0 *)sub_141601b90(v6);
        v9 = 1;
        if (a1->f0x80_64 == 0) {
            if (a1->f0x150_32 == -1) {
                v9 = a1->f0x154_32 == -1;
            }
        }
        sub_14230b6e0((void *)a1 + 120, v8, 0, 0xffffffff, 0xffffffff);
        v10 = (void *)sub_141a3f080(a1->f0x30_64);
        sub_14232f000(a1->f0x1b2_8, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x1b3_8, local_60, v10, 0, (uint8_t)a3);
        sub_14230b6e0((void *)a1 + 120, v8, *(uint64_u *)local_60, *(uint32_u *)&local_60[8], *(uint32_u *)&local_60[12]);
        v11 = *(uint32_u *)&local_60[16];
        v12 = *(uint32_u *)&local_60[20];
        sub_14232e8f0(a1, v11);
        sub_14232e910(a1, v12);
        if (*(uint64_u *)local_60 != 0) {
            if ((~v9 & (sub_14232f0d0(v10) != 0)) == 0) {
                sub_142a28b90(v10, *(uint64_u *)local_60, 0);
            }
            ((void (*)(FD_ANYARGS))sub_142a824f0)(v10, *(uint64_u *)local_60);
            sub_14232e4f0(a1, *(uint32_u *)(*(uint64_u *)local_60 + 308), local_64, *(uint32_u *)&local_60[28], v11, v12);
        }
        sub_14232e930(a1, 1);
        if (*(uint64_u *)local_60 == 0) {
            return;
        }
    }
    sub_14230b090((void *)a1 + 352);
    return;
}

int8_t sub_1457cf110(void *a1, uint64_t a2, struct s_1405934a0_0 *a3)
{
    bool v1;

    v1 = sub_141a3f1e0(a1, a2, a3) != 0;
    return v1;
}

void *sub_1457cf130(void *a1)
{
    void *v1;
    uint8_t local_14[4];

    if (a1 == NULL) {
        v1 = NULL;
    } else {
        sub_14108ad10(local_14);
        v1 = ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1, local_14)   != 0 ? a1 : NULL;
    }
    return v1;
}
