#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d11bc0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac9710.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/peds/peds_145f3b810.h"

void sub_144d11bc0(struct s_144d11bc0_0 *a1, struct s_145490090_0 *a2, uint32_t a3, uint64_t a4)
{
    int32_t v1, v4, v25, v26;
    uint32_t v2, v3, v5, v6, v7, v8, v11, v15, v19, v31;
    struct s_144d11bc0_32 *v9;
    struct s_144d11bc0_34 *v10;
    struct s_144d11bc0_35 *v12;
    struct s_144d11bc0_37 *v13, *v14;
    void *v16, *v23, *v24, *v33, *v34;
    uint64_t v17, v18, v20, v21, v22, v27, v28, v29, v30, v32;
    uint32_t local_90;
    uint8_t local_8c[44];
    uint8_t local_60[16];

    *(uint64_u *)&local_8c[12] = a4;
    sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)a1)) + 64)), local_60);
    if (*(uint8_t *)local_60 != 1) {
        return;
    }
    *(uint32_u *)local_8c = 0;
    if (a3 == 0) {
        v1 = a1->f0x60_32;
        *(ptr_u *)&local_8c[4] = ((char *)((void *)a1)) + 96;
        v2 = 0;
        v3 = v1 - v2;
    } else {
        sub_140d3fc30(((struct s_140d3fc30_0 *)(*(uint64_u *)&local_8c[12])), local_60, local_8c);
        if (*(uint8_t *)local_60 != 1) {
            return;
        }
        v4 = *(uint32_u *)local_8c;
        v5 = a1->f0x60_32;
        local_90 = 0;
        *(ptr_u *)&local_8c[4] = ((char *)((void *)a1)) + 96;
        v6 = ((v4 >> 31) & v5) + v4;
        if (a3 == 1) {
            v1 = v5;
            v2 = v6;
            v3 = v1 - v2;
        } else {
            sub_140d5fa90(((struct s_140d5fa90_0 *)(*(uint64_u *)&local_8c[12] + 32)), local_60, &local_90);
            if (*(uint8_t *)local_60 != 1) {
                return;
            }
            v7 = local_90;
            v8 = v7 + v6;
            if ((((int32_t)v8 > -1) & (v8 <= v5)) == 0) {
                v9 = (struct s_144d11bc0_32 *)a1->f0x50_64;
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_60)), 1125, ((struct class_146634c98 *)(*(uint64_u *)(v9->f0x10_64 + 536))));
                sub_1417f52d0(v9, local_60);
                v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_60[8]));
                v11 = v10->f0x18_32;
                v10->f0x18_32 = v11 - 1;
                if (v11 != 1) {
                    return;
                }
                sub_140d0a190(v10, __noarg);
                return;
            }
            v2 = v6;
            v1 = v5;
            v3 = v7;
        }
    }
    v12 = (struct s_144d11bc0_35 *)a1->f0x28_64;
    v13 = (struct s_144d11bc0_37 *)sub_140d04ce0(v12->f0x80_32, ((void *)(*(uint64_u *)(v12->f0x98_64 + 72))));
    if (v13 == NULL) {
        v14 = NULL;
    } else {
        ((struct class_14672fdc0 *)((struct class_14672fdc0 *)v13))->ctor(v12);
        v14 = v13;
    }
    *(uint32_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(local_60)), v14);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_60)));
    v15 = *(uint32_u *)local_60;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
        }
    }
    if ((((int32_t)v2 < 0) | ((int32_t)v2 > v1)) != 0) {
        return;
    }
    *(uint32_u *)&local_8c[24] = v2;
    *(uint64_u *)&local_8c[36] = v3;
    *(uint64_u *)&local_8c[28] = v2;
    if (v3 != 0) {
        v16 = ((char *)((void *)v13)) + 64;
        v17 = *(uint64_u *)&local_8c[28];
        v18 = *(uint64_u *)&local_8c[36];
        while (v17 < *(uint64_u *)*(uint64_u *)&local_8c[4]) {
            v19 = *(uint32_u *)(a1->f0x58_64 + (v17 << 2));
            sub_141848cd0(((struct s_14130e080_0 *)(v16)), local_60);
            if (*(uint8_t *)local_60 == 1) {
                sub_145f3b810(((struct s_141496eb0_0 *)(((char *)((void *)v13)) + 88)), ((void *)(v13->f0x70_64)), v13->f0x60_64 + 1);
                *(uint32_u *)(v13->f0x58_64 + (v13->f0x60_64 << 2) - 4) = v19;
            }
            if (v18 == 1) break;
            v17 = v17 + 1;
            v18 = v18 - 1;
        }
    }
    v20 = a1->f0x60_64;
    v21 = *(uint64_u *)&local_8c[36];
    if (v20 != v21) {
        v22 = *(uint64_u *)&local_8c[28];
        v23 = (void *)((v22 << 2) + a1->f0x58_64);
        memmove(v23, ((char *)(v23)) + (v21 << 2), (v20 - v21 - v22) << 2);
        v24 = *(ptr_u *)&local_8c[4];
        *(uint64_u *)v24 = *(uint64_u *)v24 - v21;
    } else {
        sub_145f3b810(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), 0);
    }
    v25 = *(uint32_u *)&local_8c[24];
    if (a3 < 3) {
        return;
    }
    v26 = a1->f0x60_32;
    v27 = v26 < v25 ? v26 : v25;
    v28 = (uint64_t)(a3 - 2) << 3;
    v29 = 0;
    v30 = ~v27;
    do {
        v31 = *(uint32_u *)(*(uint64_u *)&local_8c[12] + (v29 << 2) + 80);
        sub_145f3b810(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), a1->f0x60_64 + 1);
        v32 = a1->f0x60_64;
        if (v32 - 1 > v27) {
            v33 = (void *)(a1->f0x58_64 + (v27 << 2));
            memmove(((char *)(v33)) + 4, v33, (v32 + v30) << 2);
        }
        v34 = (void *)a1->f0x58_64;
        if (v34 != NULL) {
            *(uint32_u *)(((char *)(v34)) + (v27 << 2)) = v31;
        }
        v29 = v29 + 8;
        v27 = v27 + 1;
        v30 = v30 - 1;
    } while (v28 != v29);
    return;
}
