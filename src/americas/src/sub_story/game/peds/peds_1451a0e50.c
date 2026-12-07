#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a0e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_14004b990.h"
#include "americas/src/sub_story/game/network/network_1400f9e50.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_1402dee20.h"
#include "americas/src/sub_story/game/peds/peds_1402deeb0.h"
#include "americas/src/sub_story/game/camera/camera_140494cd0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/peds/peds_1451a1110.h"
#include "americas/src/sub_story/game/peds/peds_1451a1160.h"
#include "americas/src/sub_story/game/frontend/frontend_1458073f0.h"

void sub_1451a0e50(struct s_1451a0e50_0 *a1, struct s_1451a0e50_1 *a2)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    uint32_t v2;
    uint32_t local_34;

    v1 = *(int32_u *)&g_14a210d10;
    v2 = *(uint32_u *)(g_1488ce010 + (v1 << 2));
    a2->f0x4_32 = 0;
    local_34 = 0xffffffff;
    if (v2 != 0) {
        v3 = v1 * 768 + (uint64_t)g_1488cda10;
        v4 = v2;
        for (;;) {
            v5 = v4 - 1;
            v6 = *(uint16_u *)(v3 + ((uint64_t)(uint32_t)v5 << 1));
            v7 = sub_1451a0ee0(a2, v6 * 976 + *(uint64_u *)&g_146b52050, &local_34);
            *(uint32_u *)(a1->f0x8_64 + (v6 << 2)) = v7;
            if (v4 != 1) {
                v4 = v5;
            } else {
                break;
            }
        }
    }
    return;
}

int32_t sub_1451a0ee0(struct s_1451a0ee0_0 *a1, struct s_1451a0ee0_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v4, v10, v12, v16, v18, v28;
    struct s_1451a0ee0_35 *v5;
    struct s_1451a0ee0_36 *v6;
    uint8_t v7, v17, v20;
    uint64_t v8, v11, v13, v14, v22, v27;
    void *v9, *v23, *v24;
    struct s_1451a0ee0_37 *v15;
    bool v19, v21;
    struct s_1451a0ee0_32 *v25;
    struct s_1451a0ee0_33 *v26;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint8_t local_1d8[16];
    uint8_t local_1c8[388];

    v1 = a2->f0x348_32;
    sub_1451a1110(local_1c8);
    v2 = v1 & 0xfffdffff;
    if (*(uint32_u *)local_1c8 == v2) {
        return 0;
    }
    v3 = a2->f0x7c_32;
    if ((int8_t)v3 < 0) {
        v4 = (v1 >> 16) & 0xfffffffd;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v1, v4) != 0) {
            v5 = (struct s_1451a0ee0_35 *)sub_144f57850(v2);
            if (v5 == NULL) {
                return 0;
            }
            v6 = (struct s_1451a0ee0_36 *)v5->f0x20_64;
            v7 = v6->f0xc2_8 & 1;
            *(ptr_u *)&local_1d8[8] = v6;
            if (v7 != 0) {
                return 0;
            }
            sub_144d9d8a0((uint16_t)v4, local_1c8);
            v8 = *(uint32_u *)local_1c8;
            v9 = (void *)v5->f0x118_64;
            v10 = a1->f0x4_32;
            *(uint32_u *)&local_1d8[4] = v10;
            v11 = v8 * 80;
            v12 = *(uint32_u *)(v9 + v11 + 44);
            if (v12 == 0) {
                v13 = v10;
                return sub_1402deeb0(*(uint32_u *)&local_1d8[4], v13);
            }
            v14 = 0;
            do {
                v15 = *(ptr_u *)&local_1d8[8];
                v16 = *(uint32_u *)(*(uint64_u *)(v5->f0x118_64 + v11 + 48) + (v14 << 2));
                *(uint32_u *)local_1d8 = 0;
                local_1dc = 0xffffffff;
                local_1e0 = 0xffffffff;
                sub_144f578f0(v15->f0xe0_64, v16, &local_1dc, &local_1e0, local_1d8);
                v17 = *(uint32_u *)local_1d8;
                if ((v17 & 4) != 0) goto continue_b19;
                if ((uint8_t)sub_1451a1160(v5, v16) != 0) goto continue_b19;
                v18 = a1->f0x4_32;
                v19 = local_1dc == 0;
                v20 = local_1e0 == 0;
                v21 = (v17 & 2) == 0;
                if (v18 == a1->f0x0_32) {
                    sub_1458073f0(a1, (v18 > 1 ? v18 >> 1 : 1) + v18);
                    v22 = a1->f0x4_32;
                } else {
                    v22 = v18;
                }
                v23 = (void *)a1->f0x8_64;
                a1->f0x4_32 = v22 + 1;
                v24 = v23 + ((uint64_t)(uint32_t)v22 << 4);
                *(ptr_u *)v24 = v5;
                *(uint16_u *)(v24 + 8) = v14;
                *(uint8_t *)(v24 + 10) = (v19 | v20) & v21;
            continue_b19:
                v14 = v14 + 1;
            } while (v12 != v14);
            v13 = a1->f0x4_32;
            return sub_1402deeb0(*(uint32_u *)&local_1d8[4], v13);
        }
    } else if (*(uint8_t *)&g_148d4229a != 1 || (v3 & 3) == 0) {
        return 0;
    }
    v25 = *(ptr_u *)&g_149f148d8;
    if (v25 == NULL) {
        return 0;
    }
    v26 = (struct s_1451a0ee0_33 *)v25->f0xc8_64;
    if (v26 == NULL || (*(uint8_t *)(v26->f0x20_64 + 194) & 1) != 0) {
        v27 = 0;
    } else {
        *(uint32_u *)&local_1c8[384] = 0;
        v28 = *(uint32_u *)a3;
        if (v28 != -1) {
            v27 = v28;
        } else {
            v27 = sub_1402e0870(v26, local_1c8, a1);
            *(uint32_u *)a3 = v27;
        }
    }
    return v27;
}
