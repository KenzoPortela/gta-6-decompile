#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145727160.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/frontend/frontend_142247940.h"
#include "americas/src/sub_story/game/streaming/streaming_14226f5d0.h"

void sub_145727160(struct s_145727160_0 *a1)
{
    uint32_t v1, v3, v6, v7, v8;
    void *v2;
    uint64_t v4, v5, v9;

    v1 = a1->f0x1d4_32;
    v2 = (void *)a1 + 8;
    if (v1 != 0) {
        v3 = v1 - 1;
        if (v3 > 3) {
            v4 = 0;
        } else {
            switch ((uint64_t)v3) {
            case 0:
                v5 = sub_142271cb0((void *)a1 + 428);
                break;
            case 1:
                v5 = sub_142271d10(a1->f0x1c8_32);
                break;
            case 2:
                v5 = sub_142271d50(a1->f0x1cc_32);
                break;
            case 3:
                v5 = sub_142271d90(a1->f0x1d0_32);
                break;
            default:
                __unreachable();
            }
            v4 = (uint32_t)v5;
        }
    } else {
        v4 = a1->f0x1a8_32;
    }
    sub_145727260(v2, 0, v4);
    v6 = a1->f0x204_32;
    if (v6 != 0) {
        v7 = v6 - 1;
        if (v7 > 3) {
            v8 = 0;
            sub_145727260(v2, 1, v8); return;
        }
        switch ((uint64_t)v7) {
        case 0:
            v9 = sub_142271cb0((void *)a1 + 476);
            break;
        case 1:
            v9 = sub_142271d10(a1->f0x1f8_32);
            break;
        case 2:
            v9 = sub_142271d50(a1->f0x1fc_32);
            break;
        case 3:
            v9 = sub_142271d90(a1->f0x200_32);
            break;
        default:
            __unreachable();
        }
        v8 = v9;
    } else {
        v8 = a1->f0x1d8_32;
    }
    sub_145727260(v2, 1, v8); return;
}

void sub_145727260(void *a1, uint8_t a2, uint32_t a3)
{
    void *v1;
    struct s_141517f60_0 *v2;
    uint32_t local_4;

    v1 = a1 + (uint64_t)a2 * 124 + 104;
    if (*(uint32_u *)v1 != a3) {
        v2 = *(ptr_u *)&g_149e24da8;
        *(uint32_u *)v1 = a3;
        local_4 = *(uint32_u *)&g_147455630;
        sub_141517f60(v2, v1, &local_4, 2);
    }
    return;
}
