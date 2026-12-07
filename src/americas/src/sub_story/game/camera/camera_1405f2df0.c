#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1405f2df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145332a70.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_1455315b0.h"

int32_t sub_1405f2df0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;

    sub_144f61e80(&local_38);
    v1 = sub_144f61f30(local_38) + 1064;
    local_30 = *(uint64_u *)a2;
    sub_1405f2e60(v1, &local_34, a1, &local_30, a3, a4);
    return local_34;
}

void sub_1405f2e60(uint64_t a1, void *a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    uint64_t local_38;

    v1 = a6;
    v2 = a5;
    v3 = sub_145332a70(a3);
    v4 = v2 / (a3 - 7 < 2 ? (uint32_t)1000 : 1) + v3;
    local_38 = *(uint64_u *)a4;
    sub_1405f2f00(a1, a2, a3, &local_38, v4, v1);
    return;
}

int32_t sub_1405f2ef0(void)
{
    return *(uint32_u *)&g_14abbef40;
}

void sub_1405f2f00(uint64_t a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6)
{
    struct s_1405f2f00_32 *v1;
    uint64_t v2, v7, v8, v11, v14, v15, v18, v19, v21, v22;
    uint32_t v3, v4, v6, v9, v10, v12;
    struct s_1405f2f00_33 *v5;
    void *v13, *v16, *v17;
    struct s_14139b230_0 *v20;
    uint64_t local_48;

    v1 = (struct s_1405f2f00_32 *)sub_1455315b0(a1, a3);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
    } else {
        v2 = sub_145332a70(a3);
        v3 = *(uint32_u *)&g_14856e338 + 1;
        *(uint32_u *)&g_14856e338 = v3;
        v4 = (v3 << 8) | (uint8_t)a3;
        *(uint32_u *)a2 = v4;
        v5 = (struct s_1405f2f00_33 *)sub_144f97130(48);
        if (v5 != NULL) {
            v6 = a6;
            v7 = a5;
            v8 = *(uint64_u *)a4;
            sub_1416f5ee0(v5);
            v5->f0x10_64 = v2;
            v5->f0x18_64 = v7;
            v5->f0x20_32 = v4;
            v5->f0x24_32 = v6;
            v5->f0x28_64 = 0;
            local_48 = v8;
            sub_1416f5f00(v5, &local_48);
        }
        v9 = v1->f0x4_32;
        if (v9 == v1->f0x0_32) {
            v10 = (v9 > 1 ? v9 >> 1 : 1) + v9;
            v11 = sub_144d9c140(8, (uint64_t)v10 << 3);
            v12 = v1->f0x4_32;
            if (v12 != 0) {
                v13 = (void *)v1->f0x8_64;
                v14 = (uint64_t)v12 << 3;
                v15 = 0;
                do {
                    v16 = (void *)(v11 + v15);
                    if (v16 != NULL) {
                        v17 = v13 + v15;
                        v18 = *(uint64_u *)v17;
                        *(uint64_u *)v17 = 0;
                        *(uint64_u *)v16 = v18;
                    }
                    v15 = v15 + 8;
                } while (v14 != v15);
                v19 = 0;
                do {
                    v20 = *(ptr_u *)(v13 + v19);
                    if (v20 != NULL) {
                        sub_14139b230(v20);
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 48);
                    }
                    v19 = v19 + 8;
                } while (v14 != v19);
            }
            v21 = v1->f0x8_64;
            if (v21 != 0) {
                sub_144d9c130(v21);
            }
            v1->f0x8_64 = v11;
            v1->f0x0_32 = v10;
            v22 = v1->f0x4_32;
        } else {
            v22 = v9;
            v11 = v1->f0x8_64;
        }
        v1->f0x4_32 = v22 + 1;
        if (v11 != 0) {
            *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v22 << 3)) = v5;
        }
    }
    return;
}
