#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406cdb00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/system/system_140975e60.h"
#include "americas/src/sub_story/game/task/ai_143428490.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

void sub_1406cdb00(struct s_1406cdb00_0 *a1, uint64_t a2, uint64_t a3)
{
    sub_1406cdb20((void *)a1 + 944, a1->f0x8_64 & 0xfffffffffffffff0, a3); return;
}

void sub_1406cdb20(struct s_1406cdb20_0 *a1, struct s_1406cdb20_1 *a2, uint64_t a3)
{
    uint64_t v1, v7, v8, v13, v17, v18, v19;
    uint32_t v2, v3, v5, v11, v12, v15, v16;
    int32_t v4, v10;
    void *v6;
    struct s_1406cdb20_33 *v9;
    struct s_1406cdb20_32 *v14;
    uint8_t v20, v22;
    struct s_1406cdb20_34 *v21;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[32];

    if (a1->f0x434_32 == 0) {
        v1 = 0;
    } else {
        sub_1403fc330(a1, a2, a3);
        v1 = a1->f0x434_32;
    }
    v2 = (uint32_t)sub_140976140(v1);
    v3 = a1->f0x430_32;
    v4 = a1->f0x88_32;
    if (v3 != 1) {
        if (v4 == 0) {
            v5 = v3;
            if (v5 == 0 || v2 < a1->f0x440_32) {
                return;
            }
            sub_1403f91b0(a1); return;
        }
        v6 = (void *)a1 + 144;
        v7 = (int64_t)v4 << 3;
        v8 = 0;
        do {
            v9 = *(ptr_u *)((void *)a1 + v8);
            if (v9->f0x8_32 == 3) {
                VCALL(v9, 7)(v9, v6);
            }
            v8 = v8 + 8;
        } while (v7 != v8);
        v5 = a1->f0x430_32;
        if (v5 != 0 && v2 >= a1->f0x440_32) {
            sub_1403f91b0(a1); return;
        }
    } else {
        if (v4 == 0) {
            v10 = 0;
            v11 = 0;
            v12 = v2;
        } else {
            local_74 = v2;
            local_70 = (uint64_t)a2;
            v13 = 0;
            v11 = 0;
            do {
                v14 = *(ptr_u *)((void *)a1 + (v13 << 3));
                v15 = v14->f0x8_32;
                if (v15 != 1) {
                    v16 = v15;
                } else {
                    sub_1403f9090(v14);
                    v16 = v14->f0x8_32;
                }
                v17 = v13 + 1;
                v11 = v11 | (v16 == 1 ? 0 : (uint32_t)1 << ((uint8_t)v13 & 0x1f));
                v13 = v17;
            } while ((uint32_t)v4 != v13);
            v10 = a1->f0x88_32;
            v12 = local_74;
            a2 = (struct s_1406cdb20_1 *)local_70;
        }
        if ((((uint32_t)0xffffffff << ((uint8_t)v10 & 0x1f)) ^ v11) == -1) {
            a1->f0x430_32 = 2;
            a1->f0x438_32 = *(uint32_u *)&g_14abbef40;
            if (v10 != 0) {
                v18 = (int64_t)v10 << 3;
                v19 = 0;
                v20 = 0;
                for (;;) {
                    v21 = *(ptr_u *)((void *)a1 + v19);
                    if (v21->f0x8_32 == 3) break;
                    v22 = v20 | v21->f0x14_8;
                    v19 = v19 + 8;
                    if (v18 == v19) {
                        if ((v22 & 1) == 0) break;
                        a1->f0x440_32 = 1;
                        a1->f0x44e_8 = 1;
                        break;
                    }
                    v20 = v22;
                }
            }
            if (a1->f0x44d_8 == 1) {
                if ((*(uint8_t *)(sub_144e371c0(a2->f0x9c_32) + 99) & 2) == 0) {
                    *(ptr_u *)local_60 = &local_68;
                    *(ptr_u *)&local_60[8] = (void *)sub_143428490;
                    *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
                    local_68 = (uint64_t)a2;
                    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, local_60);
                }
            }
        } else if (v12 >= a1->f0x43c_32) {
            sub_1403f9250(a1); return;
        }
    }
    return;
}
