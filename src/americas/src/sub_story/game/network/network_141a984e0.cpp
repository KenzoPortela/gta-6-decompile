#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a984e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142396cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_142396d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/control/control_145eaf260.h"

void sub_141a984e0(struct s_141a984e0_0 *a1, int32_t a2)
{
    void *v1, *v6, *v7, *v8, *v15, *v19, *v20;
    int32_t v2, v3, v10, v22;
    uint32_t v4, v5, v12, v13, v16, v23, v24, v25;
    uint64_t v9, v14, v17, v18, v21;
    struct class_1461c3820 *v11;
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = (void *)a1->f0x0_64;
    if (a2 != 0) {
        v2 = ((uint32_t (*)(FD_ANYARGS))VTCALL(v1, 15))(a1);
        v3 = a2 - v2;
        if (a2 <= v2) {
            if (v3 <= -1) {
                v4 = v2 - a2;
                do {
                    v5 = a1->f0x1c_32 - 1;
                    v6 = *(ptr_u *)(a1->f0x20_64 + ((uint64_t)v5 << 3));
                    a1->f0x1c_32 = v5;
                    *(uint32_u *)local_60 = 0xff2a12b0;
                    v7 = (void *)VCALL(&a1->f0x10_64, 1)(((char *)((void *)a1)) + 16, local_60);
                    *(uint32_u *)local_60 = 0xbe179504;
                    v8 = (void *)VCALL(&a1->f0x10_64, 1)(((char *)((void *)a1)) + 16, local_60);
                    if (((v8 == NULL) | (v7 == NULL)) == 0) {
                        VCALL(v7, 2)(v7, &local_68);
                        v9 = local_68;
                        *(uint64_u *)&local_60[8] = 0xffffffff00000002;
                        *(uint32_u *)&local_60[16] = 1;
                        *(ptr_u *)local_60 = (void *)&g_146315970;
                        *(uint64_u *)&local_60[24] = v9;
                        VCALL(v8, 1)(v8, local_60);
                    }
                    if (v6 != NULL) {
                        VCALL(v6, 0)(v6, 1);
                    }
                    v4 = v4 - 1;
                } while (v4 != 0);
            }
        } else {
            v10 = v3 + 1;
            do {
                v11 = (struct class_1461c3820 *)sub_144f97130(56);
                if (v11 != NULL) {
                    ((struct class_1461c3820 *)(v11))->ctor();
                }
                v12 = a1->f0x1c_32;
                if (v12 == a1->f0x18_32) {
                    v13 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                    v14 = (uint64_t)v13 << 3;
                    sub_144fc9930(local_60, 0);
                    v15 = (void *)sub_144d9c140(8, v14);
                    sub_144fd9d80(*(uint64_u *)local_60);
                    v16 = a1->f0x1c_32;
                    if (v16 != 0) {
                        memcpy(v15, ((void *)(a1->f0x20_64)), (uint64_t)v16 << 3);
                    }
                    v17 = a1->f0x20_64;
                    sub_144fc9930(local_60, 0);
                    if (v17 != 0) {
                        sub_144d9c130(v17);
                    }
                    sub_144fd9d80(*(uint64_u *)local_60);
                    a1->f0x20_64 = (uint64_t)v15;
                    a1->f0x18_32 = v13;
                    v18 = a1->f0x1c_32;
                } else {
                    v18 = v12;
                    v15 = (void *)a1->f0x20_64;
                }
                a1->f0x1c_32 = v18 + 1;
                *(ptr_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v18 << 3)) = v11;
                *(uint32_u *)local_60 = 0xff2a12b0;
                v19 = (void *)VCALL(&a1->f0x10_64, 1)(((char *)((void *)a1)) + 16, local_60);
                *(uint32_u *)local_60 = 0xbe179504;
                v20 = (void *)VCALL(&a1->f0x10_64, 1)(((char *)((void *)a1)) + 16, local_60);
                if (v19 != NULL && v20 != NULL) {
                    VCALL(v19, 2)(v19, &local_68);
                    v21 = local_68;
                    *(ptr_u *)local_60 = (void *)&g_146315970;
                    *(uint64_u *)&local_60[24] = v21;
                    *(uint64_u *)&local_60[8] = 0xffffffff00000001;
                    *(uint32_u *)&local_60[16] = 1;
                    VCALL(v20, 1)(v20, local_60);
                }
                v22 = v10 - 1;
                v10 = v22;
            } while (v10 > 1);
        }
    } else {
        VTCALL(v1, 18)(a1);
    }
    v23 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 15))(a1);
    sub_145eaf260(((struct s_145eaf260_0 *)(a1)), v23 > 1);
    v24 = 0;
    while (v23 != v24) {
        sub_142396d90(a1, v24, 0);
        v25 = v24 + 1;
        v24 = v25;
    }
    return;
}
