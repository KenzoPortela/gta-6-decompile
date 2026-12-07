#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d13e50.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/streaming/streaming_1417882d0.h"
#include "americas/src/sub_story/game/control/control_1417f52d0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/scene/scene_141848cd0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d0abc0.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/peds/peds_145f3b8d0.h"

void sub_144d13e50(struct s_144d13e50_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_140d3fc30_0 *a4)
{
    int32_t v1, v4, v16, v27, v28;
    uint32_t v2, v3, v5, v6, v7, v8, v11, v15;
    struct s_144d13e50_32 *v9;
    struct s_144d13e50_34 *v10;
    struct s_144d13e50_35 *v12;
    struct s_144d13e50_37 *v13, *v14;
    void *v17, *v24, *v25, *v26, *v35, *v36;
    uint64_t v18, v19, v20, v21, v22, v23, v29, v30, v31, v32, v33, v34;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_9c[36];
    uint8_t local_78[16];

    sub_141848cd0(((struct s_14130e080_0 *)(((char *)((void *)a1)) + 64)), local_78);
    if (*(uint8_t *)local_78 != 1) {
        return;
    }
    *(uint32_u *)local_9c = 0;
    if (a3 == 0) {
        v1 = a1->f0x60_32;
        *(ptr_u *)&local_9c[4] = ((char *)((void *)a1)) + 96;
        v2 = 0;
        v3 = v1 - v2;
    } else {
        sub_140d3fc30(a4, local_78, local_9c);
        if (*(uint8_t *)local_78 != 1) {
            return;
        }
        v4 = *(uint32_u *)local_9c;
        v5 = a1->f0x60_32;
        local_a0 = 0;
        *(ptr_u *)&local_9c[4] = ((char *)((void *)a1)) + 96;
        v6 = ((v4 >> 31) & v5) + v4;
        if (a3 == 1) {
            v1 = v5;
            v2 = v6;
            v3 = v1 - v2;
        } else {
            sub_140d5fa90(((struct s_140d5fa90_0 *)(((char *)((void *)a4)) + 32)), local_78, &local_a0);
            if (*(uint8_t *)local_78 != 1) {
                return;
            }
            v7 = local_a0;
            v8 = v7 + v6;
            if ((((int32_t)v8 > -1) & (v8 <= v5)) == 0) {
                v9 = (struct s_144d13e50_32 *)a1->f0x50_64;
                sub_1417f52e0(((struct s_1400262f0_0 *)(local_78)), 1125, ((struct class_146634c98 *)(*(uint64_u *)(v9->f0x10_64 + 536))));
                sub_1417f52d0(v9, local_78);
                v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)&local_78[8]));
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
    local_a4 = v2;
    v12 = (struct s_144d13e50_35 *)a1->f0x28_64;
    v13 = (struct s_144d13e50_37 *)sub_140d04ce0(v12->f0x80_32, ((void *)(*(uint64_u *)(v12->f0x98_64 + 72))));
    if (v13 == NULL) {
        v14 = NULL;
    } else {
        ((struct class_14674acb0 *)((struct class_14674acb0 *)v13))->ctor(v12);
        v14 = v13;
    }
    *(uint32_u *)local_78 = 0;
    *(uint64_u *)&local_78[8] = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(local_78)), v14);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(local_78)));
    v15 = *(uint32_u *)local_78;
    v16 = local_a4;
    if ((v15 & 0x1e) >= 10) {
        if ((v15 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_78)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_78)));
        }
    }
    if (((v16 < 0) | (v16 > v1)) != 0) {
        return;
    }
    *(ptr_u *)&local_9c[12] = a4;
    *(uint64_u *)&local_9c[28] = v3;
    *(uint64_u *)&local_9c[20] = (uint32_t)v16;
    if (v3 != 0) {
        v17 = ((char *)((void *)v13)) + 64;
        v18 = *(uint64_u *)&local_9c[20];
        v19 = *(uint64_u *)&local_9c[28];
        while (v18 < *(uint64_u *)*(uint64_u *)&local_9c[4]) {
            v20 = *(uint64_u *)(a1->f0x58_64 + (v18 << 3));
            sub_141848cd0(((struct s_14130e080_0 *)(v17)), local_78);
            if (*(uint8_t *)local_78 == 1) {
                sub_145f3b8d0(((struct s_141496eb0_0 *)(((char *)((void *)v13)) + 88)), ((void *)(v13->f0x70_64)), v13->f0x60_64 + 1);
                *(uint64_u *)(v13->f0x58_64 + (v13->f0x60_64 << 3) - 8) = v20;
            }
            if (v19 == 1) break;
            v18 = v18 + 1;
            v19 = v19 - 1;
        }
    }
    v21 = a1->f0x60_64;
    v22 = *(uint64_u *)&local_9c[28];
    if (v21 != v22) {
        v23 = *(uint64_u *)&local_9c[20];
        v24 = (void *)((v23 << 3) + a1->f0x58_64);
        memmove(v24, ((char *)(v24)) + (v22 << 3), (v21 - v22 - v23) << 3);
        v25 = *(ptr_u *)&local_9c[4];
        *(uint64_u *)v25 = *(uint64_u *)v25 - v22;
    } else {
        sub_145f3b8d0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), 0);
    }
    v26 = *(ptr_u *)&local_9c[12];
    v27 = local_a4;
    if (a3 < 3) {
        return;
    }
    v28 = a1->f0x60_32;
    v29 = v28 < v27 ? v28 : v27;
    v30 = (uint64_t)(a3 - 2) << 2;
    v31 = 0;
    v32 = ~v29;
    do {
        v33 = *(uint64_u *)(((char *)(v26)) + (v31 << 3) + 80);
        sub_145f3b8d0(((struct s_141496eb0_0 *)(((char *)((void *)a1)) + 88)), ((void *)(a1->f0x70_64)), a1->f0x60_64 + 1);
        v34 = a1->f0x60_64;
        if (v34 - 1 > v29) {
            v35 = (void *)(a1->f0x58_64 + (v29 << 3));
            memmove(((char *)(v35)) + 8, v35, (v34 + v32) << 3);
        }
        v36 = (void *)a1->f0x58_64;
        if (v36 != NULL) {
            *(uint64_u *)(((char *)(v36)) + (v29 << 3)) = v33;
        }
        v31 = v31 + 4;
        v29 = v29 + 1;
        v32 = v32 - 1;
    } while (v30 != v31);
    return;
}
