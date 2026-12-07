#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14300dae0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409cd730.h"
#include "americas/src/sub_story/game/camera/camera_140b98390.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/network/network_140e1eee0.h"
#include "americas/src/sub_story/game/physics/physics_14300a2f0.h"
#include "americas/src/sub_story/game/physics/physics_14300a380.h"
#include "americas/src/sub_story/game/camera/camera_143e53e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

void sub_14300dae0(uint64_t a1, uint32_t a2)
{
    uint32_t v1, v6, v10, v11, v13, v15, v16, v30, v34, v35, v37, v39, v41, v42, v43;
    void *v2, *v3, *v9, *v12, *v23, *v24, *v26, *v27, *v28, *v29, *v38, *v40;
    uint64_t v4, v5, v8, v14, v18, v21, v22, v25, v31, v32, v33, v36, v44;
    struct s_140c4eb90_0 *v7, *v19;
    struct s_140c4eb90_1 *v17, *v20;
    struct s_143e53e60_0 *v45;
    uint64_t local_68;
    uint64_t local_60;

    v1 = *(uint32_u *)&g_147f02884;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_147f02888;
        v3 = v2;
        v4 = (uint64_t)v1 << 3;
        do {
            if (*(uint64_u *)v3 != a1) goto continue_14300db1e;
            v5 = (uint64_t)v3 - (uint64_t)v2;
            v6 = v5 >> 3;
            if ((uint32_t)(v5 >> 3) == -1) break;
            v7 = *(ptr_u *)&g_147f02878;
            goto L_b32;
        continue_14300db1e:
            v3 = v3 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    if (v1 != *(uint32_u *)&g_147f02880) {
        v8 = v1;
        v9 = *(ptr_u *)&g_147f02888;
    } else {
        v10 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v9 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
        v11 = *(uint32_u *)&g_147f02884;
        v12 = *(ptr_u *)&g_147f02888;
        if (v11 != 0) {
            memcpy(v9, v12, (uint64_t)v11 << 3);
        }
        if (v12 == NULL) {
            v8 = v11;
        } else {
            sub_144d9c130(v12);
            v8 = *(uint32_u *)&g_147f02884;
        }
        *(ptr_u *)&g_147f02888 = v9;
        *(uint32_u *)&g_147f02880 = v10;
    }
    *(uint32_u *)&g_147f02884 = v8 + 1;
    *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = a1;
    v13 = *(uint32_u *)&g_147f02874;
    if (v13 != *(uint32_u *)&g_147f02870) {
        v14 = v13;
        v7 = *(ptr_u *)&g_147f02878;
    } else {
        v15 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v7 = (struct s_140c4eb90_0 *)sub_144d9c140(8, (uint64_t)v15 << 4);
        v16 = *(uint32_u *)&g_147f02874;
        v17 = *(ptr_u *)&g_147f02878;
        if (v16 != 0) {
            local_68 = v15;
            local_60 = v1;
            v18 = (uint64_t)v16 << 4;
            v19 = v7;
            v20 = v17;
            v21 = v18;
            do {
                if (v19 != NULL) {
                    *(uint128_u *)v19 = 0;
                    sub_140c4eb90(v19, v20);
                }
                v19 = (void *)v19 + 16;
                v20 = (void *)v20 + 16;
                v21 = v21 - 16;
            } while (v21 != 0);
            v22 = 0;
            do {
                v23 = (void *)v17 + v22;
                *(uint32_u *)(v23 + 4) = 0;
                v24 = v23 + 8;
                v25 = *(uint64_u *)v24;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)v23 = 0;
                *(uint64_u *)v24 = 0;
                v22 = v22 + 16;
            } while (v18 != v22);
            v17 = *(ptr_u *)&g_147f02878;
        }
        if (v17 != NULL) {
            sub_144d9c130(v17);
        }
        *(ptr_u *)&g_147f02878 = v7;
        *(uint32_u *)&g_147f02870 = v15;
        v14 = *(uint32_u *)&g_147f02874;
    }
    *(uint32_u *)&g_147f02874 = v14 + 1;
    if (v7 != NULL) {
        *(uint128_u *)((void *)v7 + ((uint64_t)(uint32_t)v14 << 4)) = 0;
    }
    v6 = v1;
L_b32:
    v26 = (void *)v7 + ((uint64_t)v6 << 4);
    v27 = v26 + 8;
    v28 = *(ptr_u *)v27;
    v29 = v26 + 4;
    v30 = *(uint32_u *)v29;
    if (v30 != 0) {
        v31 = (uint64_t)v30 << 2;
        v32 = 0;
        do {
            if (*(uint32_u *)(v28 + v32) == a2) goto L_b41;
            v32 = v32 + 4;
        } while (v31 != v32);
    }
    if (v30 != *(uint32_u *)v26) {
        v33 = v30;
    } else {
        v34 = (v30 > 1 ? v30 >> 1 : 1) + v30;
        v28 = (void *)sub_144d9c140(4, (uint64_t)v34 << 2);
        v35 = *(uint32_u *)v29;
        if (v35 != 0) {
            memcpy(v28, *(uint64_u *)v27, (uint64_t)v35 << 2);
        }
        v36 = *(uint64_u *)v27;
        if (v36 != 0) {
            sub_144d9c130(v36);
        }
        *(ptr_u *)v27 = v28;
        *(uint32_u *)v26 = v34;
        v33 = *(uint32_u *)v29;
    }
    *(uint32_u *)v29 = (uint32_t)v33 + 1;
    *(uint32_u *)(v28 + (v33 << 2)) = a2;
L_b41:
    v37 = *(uint32_u *)(*(uint64_u *)&g_14a0242c0 + ((a1 % *(uint32_u *)&g_14a0242c8) << 2));
    if (v37 == -1) {
        return;
    }
    v38 = *(ptr_u *)&g_14a0242b0;
    v39 = v37;
    for (;;) {
        v40 = v38 + ((uint64_t)v39 << 4);
        if (*(uint64_u *)v40 == a1) break;
        v41 = *(uint32_u *)(v40 + 12);
        if (v41 == -1) {
            return;
        }
        v39 = v41;
    }
    v42 = *(uint32_u *)(v40 + 8);
    if (v42 == -1) {
        return;
    }
    v43 = v42 & 0x3fffff;
    if (v43 != 0x3fffff) {
        v44 = sub_144da24a0(&g_14a024230, ((*(uint32_u *)&g_14a02423c & 0x3f) << 22) | v43);
        if (v44 != 0) {
            v45 = *(ptr_u *)v44;
            if (v45 != NULL) {
                sub_143e53e60(v45, a2, 0); return;
            }
        }
    }
    return;
}
