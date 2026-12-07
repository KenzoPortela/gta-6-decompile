#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419ba3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaa40.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722b70.h"
#include "americas/src/sub_story/game/network/network_141800270.h"
#include "americas/src/sub_story/game/renderer/renderer_1418002f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141801de0.h"
#include "americas/src/sub_story/game/renderer/renderer_141801ff0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418f5950.h"
#include "americas/src/sub_story/game/network/network_141951ae0.h"
#include "americas/src/sub_story/game/script/script_14196b3f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a91a00.h"
#include "americas/src/sub_story/game/peds/peds_141ab3130.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7af0.h"
#include "americas/src/sub_story/game/camera/camera_141b8aed0.h"
#include "americas/src/sub_story/game/stats/stats_141caca90.h"
#include "americas/src/sub_story/game/audio/audio_14205f630.h"
#include "americas/src/sub_story/game/renderer/renderer_14210d3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14210d520.h"
#include "americas/src/sub_story/game/weapons/weapons_14210d710.h"
#include "americas/src/sub_story/game/renderer/renderer_14210d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14210d920.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/physics/physics_145e6ca90.h"

void sub_1419ba3d0(struct class_146663950 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8, v9, v10, v14, v15, v16, v17, v19, v21, v22, v24, v25, v26, v28, v30, v31, v32, v33,
        v34, v35, v36;
    struct s_1419ba3d0_32 *v3;
    void *v6, *v20;
    struct s_1419ba3d0_33 *v7;
    uint8_t v11, v13, v29;
    struct s_1419ba3d0_34 *v12;
    struct s_1419ba3d0_35 *v18;
    struct s_1419ba3d0_36 *v23;
    struct s_1418002f0_1 *v27;

    v1 = a1->f0x140_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_1419ba3d0_33 *)a1->f0x10_64;
    v8 = (uint32_t)v2 * v3->f0x8_32;
    if ((uint8_t)sub_1411d1230(v7->f0x9c_32) != 0) {
        return;
    }
    sub_141caca90(a1);
    v9 = sub_141ab3880(a1);
    sub_141801ff0(a1, 130, (uint8_t)v9);
    v10 = sub_14210d3f0(a1);
    v11 = (uint8_t)sub_14210d520(a1);
    sub_141801ff0(a1, 124, (v11 ^ 1) & (uint8_t)v10);
    sub_141801ff0(a1, 181, (uint8_t)v10 & v11);
    v12 = (struct s_1419ba3d0_34 *)sub_144dd1230(v7->f0x9c_32);
    if (v12 == NULL) {
        v13 = 0;
    } else {
        v13 = v12->f0x10_8;
    }
    sub_141801ff0(a1, 64, v13 & 1);
    if (a1->f0x310_32 == -1) {
        return;
    }
    v14 = sub_1446d9d90(a1);
    sub_141801ff0(a1, 87, (uint8_t)v14);
    v15 = sub_141a91a00(a1);
    v16 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v15 != 0) {
        v17 = v16;
    } else if ((int8_t)a1->f0x1c2_8 < 0) {
        v17 = (uint32_t)sub_14167d240(a1);
    } else {
        v17 = 0;
    }
    sub_141801ff0(a1, 36, v17);
    if ((int8_t)a1->f0x1c2_8 < 0) {
        v18 = (struct s_1419ba3d0_35 *)sub_14167d0d0(a1);
    } else {
        v18 = (struct s_1419ba3d0_35 *)sub_1410eaa40(a1, 1);
    }
    if (v18 == NULL || (a1->f0x1bc_32 & 0x10) == 0) {
        v19 = 0;
    } else {
        v19 = (uint32_t)sub_144db7b20(v18->f0x9c_32);
    }
    v20 = v6 + v8;
    sub_141801ff0(a1, 40, v19);
    if ((a1->f0x1bc_8 & 0x10) != 0) {
        v21 = (uint32_t)sub_14205f630(v7->f0x9c_32, v20, a1->f0x310_32);
    } else {
        v21 = 0;
    }
    sub_141801ff0(a1, 38, v21);
    if ((a1->f0x1bc_8 & 0x10) == 0) {
        v22 = 0;
    } else {
        v23 = (struct s_1419ba3d0_36 *)v7->f0x20_64;
        if (v23 == NULL) {
            v22 = 0;
        } else {
            v22 = (v21 & 0xffffffffffffff00) | (uint8_t)(v23->f0x60_64 == 0x6b13b6b43f959856);
        }
    }
    sub_141801ff0(a1, 148, v22);
    v24 = sub_1418f5950(a1, 0);
    sub_141801ff0(a1, 135, (uint8_t)v24);
    v25 = sub_14210d710(a1->f0x140_32, a1->f0x310_32);
    sub_141801ff0(a1, 146, (uint8_t)v25);
    v26 = sub_14210d7e0(a1);
    sub_141801ff0(a1, 167, (uint8_t)v26);
    sub_141801de0(a1);
    sub_1446d9ec0(a1, v7);
    v27 = (struct s_1418002f0_1 *)sub_1411d14d0(a1->f0x140_32);
    if (v27 != NULL) {
        v28 = sub_141800270(v7, v27, a1->f0x310_32);
        if ((uint8_t)sub_141722b70(a1) == 0) {
            v29 = 0;
            v16 = 0;
        } else if ((uint8_t)sub_141951ae0(a1) == 0) {
            v30 = sub_1446d9d40(a1);
            if (((uint8_t)v28 | (uint8_t)v30) == 0) {
                v29 = (uint8_t)sub_14385f150(v7, v27, a1->f0x310_32);
            } else {
                v29 = (uint8_t)v30 ^ 1;
            }
            if ((uint8_t)sub_1446d9d40(a1) == 0) {
                v16 = 0;
            } else if ((a1->f0x1bc_8 & 0x10) != 0) {
                v31 = sub_145e6ca90(a1);
                v16 = ((uint64_t)(uint32_t)v31 & 0xffffffffffffff00) | ((uint8_t)v31 ^ 1);
            }
        } else {
            v29 = 0;
            v16 = 0;
        }
        sub_141801ff0(a1, 154, v16);
        sub_141801ff0(a1, 152, v29);
        if (v29 == 0) {
            v32 = 0;
        } else {
            v32 = (uint32_t)sub_143840460(v7, v27, a1->f0x310_32, 1);
        }
        sub_141801ff0(a1, 144, v32);
        sub_141801ff0(a1, 133, (uint8_t)v28 & v29);
        v33 = sub_14210d920(a1);
        sub_141801ff0(a1, 153, (uint8_t)v33);
    }
    v34 = sub_141ac7dc0(a1, 0);
    sub_141801ff0(a1, 158, (uint8_t)v34);
    v35 = sub_141ab38f0(*(uint32_u *)(a1->f0x10_64 + 156));
    sub_141801ff0(a1, 159, (uint8_t)v35);
    v36 = sub_141b8aed0(a1);
    sub_141801ff0(a1, 147, (uint8_t)v36);
    if ((a1->f0x1c9_8 & 0x40) != 0) {
        if ((uint8_t)sub_1405d29c0(v20, a1->f0x310_32, 12) == 0) {
            sub_141801ff0(a1, 142, 0);
        }
    }
    sub_14196b3f0(a1); return;
}
