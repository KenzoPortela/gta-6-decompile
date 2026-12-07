#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b6c650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140543a00.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"
#include "americas/src/sub_story/game/audio/audio_140fed570.h"
#include "americas/src/sub_story/game/script/script_14196e660.h"
#include "americas/src/sub_story/game/camera/camera_142137390.h"
#include "americas/src/sub_story/game/physics/physics_14300d280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_142b6c650(struct s_142b6c650_0 *a1, struct s_142b6c650_1 *a2)
{
    uint32_t v1, v3, v5, v6, v9, v10, v13, v16, v17, v19, v24, v27;
    uint64_t v2, v4, v7, v14, v15, v21, v22, v25, v26, v28, v29;
    struct s_142b6c650_32 *v8;
    void *v11, *v12;
    struct s_142b6c650_33 *v18;
    struct s_142b6c650_34 *v20;
    struct s_142b6c650_35 *v23;
    uint32_t local_44;

    if (a2->f0x30_8 != 3) {
        return;
    }
    if (a1->f0x4b8_64 != 0) {
        return;
    }
    if ((a1->f0x79_8 & 0x40) != 0) {
        return;
    }
    v1 = a1->f0x88_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            if (*(uint32_u *)((void *)a1 + (v2 << 2) + 140) != 0) {
                return;
            }
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    v3 = a1->f0xb4_32;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = *(uint32_u *)((void *)a1 + (v4 << 2) + 184);
            v7 = (uint64_t)v6 & 0x1ffff;
            if (v7 == 0x1ffff) goto continue_b20;
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 == NULL) goto continue_b20;
            v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            if (((v9 >> 17) & 0x3ff) != v6 >> 22) goto continue_b20;
            v10 = v8->f0x30_32;
            if ((v9 & v10) != v10) goto continue_b20;
            v11 = (void *)v8->f0x0_64;
            if (v11 == NULL) goto continue_b20;
            v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
            if ((uint8_t)sub_14196eca0(v12, a2, 1) == 0) goto continue_b20;
            sub_140dcf0a0(&local_44, v12, a2);
            v13 = local_44;
            if ((uint8_t)sub_14300d280(v13) != 0) {
                sub_142b6c960(a1, 0, 1);
            }
            if ((uint8_t)sub_140543f80(v13) != 0) {
                sub_142b6c960(a1, 1, 1);
            }
            v5 = a1->f0xb4_32;
        continue_b20:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    if (a1->f0x164_32 != 0) {
        v14 = 0;
        do {
            v15 = (uint64_t)a1 + (v14 << 2) + 360;
            v16 = *(uint32_u *)v15;
            if ((uint8_t)sub_14300d280(v16) == 0) {
                v17 = v16;
            } else {
                sub_142b6c960(a1, 0, 1);
                v17 = *(uint32_u *)v15;
            }
            if ((uint8_t)sub_140543f80(v17) != 0) {
                sub_142b6c960(a1, 1, 1);
            }
            v14 = v14 + 1;
        } while (v14 < a1->f0x164_32);
    }
    v18 = (struct s_142b6c650_33 *)sub_1450e1520(a2->f0x9c_32);
    if (v18 == NULL) {
        return;
    }
    v19 = a1->f0x37c_32;
    if (v19 == 0) {
        return;
    }
    v20 = *(ptr_u *)&g_14abbe2e8;
    v21 = (uint64_t)v19 << 4;
    v22 = 896;
    for (;;) {
        v23 = (struct s_142b6c650_35 *)sub_140533e30(v18->f0x17c_32, v18->f0x180_64, (void *)a1 + v22);
        if (v23 == NULL) goto continue_142b6c8be;
        v24 = v23->f0x18_32;
        if (v24 == 0x1ffff) {
            v25 = 0;
            v26 = 1;
            sub_142b6c960(a1, v25, v26);
        } else {
            v27 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)(v24 & 0x1ffff) << 2));
            if ((~v27 & v20->f0x30_32) != 0) {
                v28 = 0;
                v29 = 1;
            } else if ((v27 & 0x7fe0000) != (v24 & 0xfffe0000)) {
                v28 = 0;
                v29 = 1;
            } else if (v20->f0x0_64 == 0) {
                v28 = 0;
                v29 = 1;
            } else if ((uint8_t)sub_140543f80(v23->f0x30_32) == 0) {
                v28 = 0;
                v29 = 1;
            } else {
                v28 = 1;
                v29 = 3;
            }
            sub_142b6c960(a1, v28, v29);
        }
    continue_142b6c8be:
        if (v22 - v21 != 880) {
            v22 = v22 + 16;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_142b6c8f0(struct s_1405f0ff0_0 *a1, void *a2)
{
    struct class_146719cb0 *v1;
    uint64_t v2;

    v1 = (struct class_146719cb0 *)sub_144d9c140(8, 40);
    v2 = *(uint64_u *)a2;
    v1->f0x10_64 = v2 != 0 ? v2 + 48 : v2;
    *(uint128_u *)((void *)v1 + 24) = 0;
    v1->f0x8_64 = 0x100000001;
    v1->vt = (void *)&g_146719cb0;
    return ((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, (void *)v1 + 16, v1);
}

int32_t sub_142b6c960(void *a1, uint32_t a2, uint32_t a3)
{
    *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 140) = a3;
    return a2;
}
