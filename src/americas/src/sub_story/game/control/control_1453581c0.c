#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1453581c0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/peds/peds_14019bbb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_145358350.h"

void sub_1453581c0(struct class_1463f1b30 *a1, struct s_1453581c0_1 *a2, struct s_1453581c0_2 *a3)
{
    void *v1, *v6;
    uint64_t v2, v3, v4, v5, v8, v9, v10, v11, v12, v14, v15, v16, v17;
    uint32_t v7, v13;
    uint8_t local_48[12];

    if (a2->f0x8_32 == 0) {
        if (a1->f0x68_32 == 0) {
            return;
        }
        v1 = (void *)a1 + 8;
        v2 = 0;
        for (;;) {
            a2->f0x8_32 = *(uint32_u *)((void *)a1 + (v2 << 2) + 64);
            if ((uint8_t)sub_145358350(v1, a2) != 0) {
                v3 = a3->f0x0_64;
                v4 = a3->f0x8_64;
                if (v3 == 0) {
                    *(uint32_u *)&local_48[8] = a2->f0x8_32;
                    v5 = a2->f0x0_64;
                    *(uint64_u *)local_48 = v5;
                    ((fn_t)v4)(local_48, v5);
                } else {
                    *(uint32_u *)&local_48[8] = a2->f0x8_32;
                    *(uint64_u *)local_48 = a2->f0x0_64;
                    ((fn_t)v4)(v3, local_48);
                }
            }
            v2 = v2 + 1;
            if (v2 >= a1->f0x68_32) break;
        }
    } else {
        v6 = (void *)a1 + 8;
        sub_14019bbb0(v6, local_48, a2);
        a2->f0x8_32 = *(uint32_u *)&local_48[8];
        a2->f0x0_64 = *(uint64_u *)local_48;
        v7 = a2->f0x8_32;
        if ((uint8_t)sub_145358350(v6, a2) != 0) {
            v8 = a3->f0x0_64;
            v9 = a3->f0x8_64;
            if (v8 == 0) {
                *(uint32_u *)&local_48[8] = a2->f0x8_32;
                v10 = a2->f0x0_64;
                *(uint64_u *)local_48 = v10;
                ((fn_t)v9)(local_48, v10);
            } else {
                *(uint32_u *)&local_48[8] = a2->f0x8_32;
                v11 = a2->f0x0_64;
                *(uint64_u *)local_48 = v11;
                ((fn_t)v9)(v8, local_48, v11);
            }
        }
        if (a1->f0x201c_32 == 0) {
            return;
        }
        v12 = 0;
        do {
            v13 = *(uint32_u *)((void *)a1 + (v12 << 2) + 8212);
            if (v7 == v13) goto continue_b7;
            a2->f0x8_32 = v13;
            if ((uint8_t)sub_145358350(v6, a2) == 0) goto continue_b7;
            v14 = a3->f0x0_64;
            v15 = a3->f0x8_64;
            if (v14 == 0) {
                *(uint32_u *)&local_48[8] = a2->f0x8_32;
                v16 = a2->f0x0_64;
                *(uint64_u *)local_48 = v16;
                ((fn_t)v15)(local_48, v16);
            } else {
                *(uint32_u *)&local_48[8] = a2->f0x8_32;
                v17 = a2->f0x0_64;
                *(uint64_u *)local_48 = v17;
                ((fn_t)v15)(v14, local_48, v17);
            }
        continue_b7:
            v12 = v12 + 1;
        } while (v12 < a1->f0x201c_32);
    }
    return;
}
