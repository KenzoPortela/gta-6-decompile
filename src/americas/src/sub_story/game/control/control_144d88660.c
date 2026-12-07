#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d88660.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/control/control_140d04910.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_144d88660(struct s_144d88670_1 *a1, void *a2, void *a3, struct s_1405960e0_1 *a4, uint64_t a5)
{
    sub_144d88670(a2, a1, a3, a4, a5); return;
}

void sub_144d88670(void *a1, struct s_144d88670_1 *a2, void *a3, struct s_1405960e0_1 *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v5, v6;
    uint32_t local_f8;
    uint8_t local_d8[17];
    uint8_t local_b8[17];
    uint32_t local_98;
    uint8_t local_78[17];
    uint8_t local_58[20];

    *(uint64_u *)a1 = 0;
    sub_140ea9340(&local_f8, a3);
    *(uint32_u *)local_d8 = 1;
    *(uint64_u *)&local_d8[8] = 0;
    *(uint8_t *)&local_d8[16] = 1;
    *(uint32_u *)local_b8 = 1;
    *(uint64_u *)&local_b8[8] = 0;
    *(uint8_t *)&local_b8[16] = 0;
    sub_1405960e0(&local_98, a4);
    *(uint32_u *)local_78 = 1;
    *(uint64_u *)&local_78[8] = 0;
    *(uint8_t *)&local_78[16] = 0;
    *(uint32_u *)local_58 = 3;
    *(uint64_u *)&local_58[8] = 0;
    *(uint32_u *)&local_58[16] = 0;
    sub_140d04910(a2, a1, *(uint64_u *)((void *)a2 + ((uint64_t)a2->f0x3f8_8 << 3) + 872), 6, &local_f8);
    if (a2->f0x3f8_8 == 1) {
        *(uint32_u *)(*(uint64_u *)a1 + 112) = a5;
    }
    v1 = *(uint32_u *)local_58;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_141a1bbd0(local_58);
        } else {
            sub_145282af0(local_58);
        }
    }
    v2 = *(uint32_u *)local_78;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(local_78);
        } else {
            sub_145282af0(local_78);
        }
    }
    v3 = local_98;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(&local_98);
        } else {
            sub_145282af0(&local_98);
        }
    }
    v4 = *(uint32_u *)local_b8;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(local_b8);
        } else {
            sub_145282af0(local_b8);
        }
    }
    v5 = *(uint32_u *)local_d8;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(local_d8);
        } else {
            sub_145282af0(local_d8);
        }
    }
    v6 = local_f8;
    if ((v6 & 0x1e) >= 10) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(&local_f8);
        } else {
            sub_145282af0(&local_f8);
        }
    }
    return;
}
