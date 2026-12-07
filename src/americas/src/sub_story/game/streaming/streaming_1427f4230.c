#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1427f4230.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140b73390.h"
#include "americas/src/sub_story/game/network/network_141ca6550.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

void sub_1427f4230(struct s_1427f4230_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v9, v11;
    struct s_1427f4230_32 *v2;
    uint8_t v3;
    uint64_t v4, v5, v7;
    struct s_1427f4230_33 *v6;
    uint16_t v8;
    struct s_1427f4230_34 *v10;
    struct s_1427f4230_37 *v12;
    uint32_t local_3c;

    if ((uint8_t)sub_144da28f0(a2) == 0) {
        return;
    }
    v1 = a5;
    v2 = (struct s_1427f4230_32 *)sub_144f3a1d0(a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        sub_140019da0(v1, &local_3c);
        v4 = sub_141ca6550(v2->f0x1488_64, v2->f0x1490_16, local_3c);
        v3 = v4 != 0;
    }
    v5 = a1->f0x190_64;
    if (((v5 == (uint64_t)a3) | v3) != 0) {
        a1->f0x1ca_8 = 1;
        return;
    }
    if (v5 != 0) {
        return;
    }
    v6 = (struct s_1427f4230_33 *)sub_1452f7180(v1);
    if (v6 == NULL) {
        return;
    }
    v7 = sub_140b734e0(a4, v1);
    v8 = v6->f0x118_16;
    if ((((uint32_t)v7 < v8) & ((uint32_t)v7 != -1)) != 1) {
        v9 = *(uint32_u *)(v6->f0x10_64 + 40);
    } else {
        v10 = *(ptr_u *)(v6->f0x110_64 + ((uint64_t)(uint32_t)v7 << 3));
        if (v10 == NULL) {
            v9 = *(uint32_u *)(v6->f0x10_64 + 40);
        } else {
            v11 = *(uint32_u *)(v10->f0x10_64 + 224);
            if (v11 != 0) {
                v9 = v11;
            } else {
                v9 = *(uint32_u *)(v6->f0x10_64 + 40);
            }
        }
    }
    if (v9 != 3) {
        if (v8 == 0) {
            return;
        }
        v12 = *(ptr_u *)v6->f0x110_64;
        if (v12 == NULL) {
            return;
        }
        if ((*(uint32_u *)(v12->f0x10_64 + 28) & 0xfffffffe) != 2) {
            return;
        }
        if (*(int8_t *)(v6->f0x10_64 + 842) > -1) {
            return;
        }
    }
    if ((uint8_t)sub_144e52860(a2) == 0) {
        return;
    }
    a1->f0x1ca_8 = 1;
    return;
}
