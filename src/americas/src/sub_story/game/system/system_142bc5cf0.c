#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142bc5cf0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ab70.h"
#include "americas/src/sub_story/game/weapons/weapons_14150de40.h"
#include "americas/src/sub_story/game/system/system_141614ed0.h"
#include "americas/src/sub_story/game/peds/peds_142badac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/audio/audio_145376d50.h"

int32_t sub_142bc5cf0(void)
{
    int32_t v1, v25, v26;
    uint32_t v2, v8, v11, v14, v17, v20, v23, v29, v30;
    void *v3, *v27, *v32;
    uint64_t v4, v9, v12, v15, v18, v21, v24, v31, v33;
    struct s_142bc5cf0_32 *v5;
    struct s_142bc5cf0_33 *v6;
    struct s_14150de40_0 *v7;
    struct s_140018d40_0 *v10;
    struct s_142badb70_0 *v13;
    struct s_140b2ab70_0 *v16;
    struct s_144de8220_0 *v19;
    struct s_145376d50_0 *v22;
    int64_t v28;
    struct s_142bc5cf0_34 *v34, *v36;
    struct s_142bc5cf0_35 *v35;

    v1 = *(uint32_u *)&g_147bdf348;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)&g_147bdf340;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5 != NULL) break;
            v4 = v4 + 1;
            if ((uint64_t)v1 == v4) {
                v2 = v1;
                goto L_b48;
            }
        }
        do {
            v6 = (struct s_142bc5cf0_33 *)v5->f0x8_64;
            sub_141614ed0(v6);
            v7 = (struct s_14150de40_0 *)v6->f0x60_64;
            v8 = v6->f0x5c_32;
            if (v8 != 0) {
                v9 = (uint64_t)v8 << 3;
                do {
                    sub_14150de40(v7);
                    v7 = (void *)v7 + 8;
                    v9 = v9 - 8;
                } while (v9 != 0);
                v7 = (struct s_14150de40_0 *)v6->f0x60_64;
            }
            v6->f0x5c_32 = 0;
            if (v7 != NULL) {
                sub_144d9c130(v7);
            }
            v6->f0x58_32 = 0;
            v6->f0x60_64 = 0;
            v10 = (struct s_140018d40_0 *)v6->f0x50_64;
            v11 = v6->f0x4c_32;
            if (v11 != 0) {
                v12 = (uint64_t)v11 << 4;
                do {
                    sub_140018d40(v10);
                    v10 = (void *)v10 + 16;
                    v12 = v12 - 16;
                } while (v12 != 0);
                v10 = (struct s_140018d40_0 *)v6->f0x50_64;
            }
            v6->f0x4c_32 = 0;
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
            v6->f0x48_32 = 0;
            v6->f0x50_64 = 0;
            v13 = (struct s_142badb70_0 *)v6->f0x40_64;
            v14 = v6->f0x3c_32;
            if (v14 != 0) {
                v15 = (uint64_t)v14 << 3;
                do {
                    sub_142badb70(v13);
                    v13 = (void *)v13 + 8;
                    v15 = v15 - 8;
                } while (v15 != 0);
                v13 = (struct s_142badb70_0 *)v6->f0x40_64;
            }
            v6->f0x3c_32 = 0;
            if (v13 != NULL) {
                sub_144d9c130(v13);
            }
            v6->f0x38_32 = 0;
            v6->f0x40_64 = 0;
            v16 = (struct s_140b2ab70_0 *)v6->f0x30_64;
            v17 = v6->f0x2c_32;
            if (v17 != 0) {
                v18 = (uint64_t)v17 << 3;
                do {
                    sub_140b2ab70(v16);
                    v16 = (void *)v16 + 8;
                    v18 = v18 - 8;
                } while (v18 != 0);
                v16 = (struct s_140b2ab70_0 *)v6->f0x30_64;
            }
            v6->f0x2c_32 = 0;
            if (v16 != NULL) {
                sub_144d9c130(v16);
            }
            v6->f0x28_32 = 0;
            v6->f0x30_64 = 0;
            v19 = (struct s_144de8220_0 *)v6->f0x20_64;
            v20 = v6->f0x1c_32;
            if (v20 != 0) {
                v21 = (uint64_t)v20 << 4;
                do {
                    sub_144de8220(v19);
                    v19 = (void *)v19 + 16;
                    v21 = v21 - 16;
                } while (v21 != 0);
                v19 = (struct s_144de8220_0 *)v6->f0x20_64;
            }
            v6->f0x1c_32 = 0;
            if (v19 != NULL) {
                sub_144d9c130(v19);
            }
            v6->f0x18_32 = 0;
            v6->f0x20_64 = 0;
            v22 = (struct s_145376d50_0 *)v6->f0x10_64;
            v23 = v6->f0xc_32;
            if (v23 != 0) {
                v24 = (uint64_t)v23 << 3;
                do {
                    sub_145376d50(v22);
                    v22 = (void *)v22 + 8;
                    v24 = v24 - 8;
                } while (v24 != 0);
                v22 = (struct s_145376d50_0 *)v6->f0x10_64;
            }
            v6->f0xc_32 = 0;
            if (v22 != NULL) {
                sub_144d9c130(v22);
            }
            v6->f0x8_32 = 0;
            v6->f0x10_64 = 0;
            sub_144fefc30(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 104);
            v25 = *(uint32_u *)&g_147bdf348;
            v5 = (struct s_142bc5cf0_32 *)v5->f0x10_64;
            if (v5 != NULL) continue;
            v26 = v4 + 1;
            if (v26 >= v25) continue;
            v27 = *(ptr_u *)&g_147bdf340;
            v28 = (int64_t)v26 + 1;
            for (;;) {
                v5 = *(ptr_u *)(v27 + (v28 << 3) - 8);
                if (v5 != NULL) break;
                if (v28 < v25) {
                    v28 = v28 + 1;
                } else {
                    break;
                }
            }
            v4 = v28 - 1;
        } while (v5 != NULL);
        v2 = v25;
    }
L_b48:
    v29 = *(uint32_u *)&g_147bdf350;
    if (((v29 != 0) & (v2 != 0)) != 1) {
        v30 = v29;
        *(uint32_u *)&g_147bdf350 = 0;
        return v30;
    }
    v31 = 0;
    v30 = v29;
    do {
        v32 = *(ptr_u *)&g_147bdf340;
        v33 = v31 << 3;
        v34 = *(ptr_u *)(v32 + v33);
        if (v34 == NULL) goto continue_b60;
        v35 = *(ptr_u *)&g_147bdf358;
        if (v35 == NULL) {
            do {
                v34 = (struct s_142bc5cf0_34 *)v34->f0x10_64;
                v30 = v30 - 1;
            } while (v34 != NULL);
        } else {
            v30 = v30 - 1;
            for (;;) {
                v36 = (struct s_142bc5cf0_34 *)v34->f0x10_64;
                if (v35 != NULL) {
                    v34->f0x0_64 = v35->f0x10_64;
                    v35->f0x10_64 = (uint64_t)v34;
                    v35->f0x8_32 = v35->f0x8_32 - 1;
                }
                if (v36 == NULL) break;
                v34 = v36;
                v35 = *(ptr_u *)&g_147bdf358;
                v30 = v30 - 1;
            }
            v32 = *(ptr_u *)&g_147bdf340;
        }
    continue_b60:
        *(uint64_u *)(v32 + v33) = 0;
        v31 = v31 + 1;
    } while (v31 < v2 && v30 != 0);
    *(uint32_u *)&g_147bdf350 = 0;
    return v30;
}
