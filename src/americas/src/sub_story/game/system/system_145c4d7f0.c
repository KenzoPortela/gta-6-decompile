#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145c4d7f0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69280.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69400.h"

void sub_145c4d7f0(struct s_140b69400_0 *a1, struct s_145c4d7f0_1 *a2)
{
    uint8_t v1, v2;
    struct s_140b69400_0 *v3, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v16;
    uint64_t v13;
    uint32_t v14, v15;

    sub_140b69400(a1);
    v1 = a2->f0x54_8;
    v2 = v1;
    if (v1 == 0) {
        return;
    }
    v3 = (void *)a1 + 56;
    v4 = (void *)a1 + 36;
    v5 = (void *)a1 + 60;
    v6 = (void *)a1 + 16;
    v7 = (void *)a1 + 12;
    v8 = (void *)a1 + 8;
    v9 = (void *)a1 + 32;
    v10 = (void *)a1 + 28;
    v11 = (void *)a1 + 24;
    v12 = (void *)a1 + 20;
    v13 = 0;
    do {
        v14 = *(uint32_u *)(a2->f0x118_64 + (v13 << 2));
        v15 = v14 >> 26;
        if (v15 > 33) goto continue_b15;
        switch ((uint64_t)v15) {
        case 0:
            v16 = a1;
            break;
        case 1: case 2: case 3: case 5: case 6: case 7: case 13: case 14: case 15: case 18: case 19: case 22: case 23: case 27:
            goto continue_b15;
        case 4:
            v16 = v8;
            break;
        case 8:
            v16 = v12;
            break;
        case 9:
            v16 = (void *)a1 + 44;
            break;
        case 10:
            v16 = (void *)a1 + 72;
            break;
        case 11:
            v16 = (void *)a1 + 76;
            break;
        case 12:
            v16 = (void *)a1 + 40;
            break;
        case 16:
            v16 = v11;
            break;
        case 17:
            v16 = v10;
            break;
        case 20:
            v16 = v9;
            break;
        case 21:
            v16 = v4;
            break;
        case 24:
            v16 = (void *)a1 + 4;
            break;
        case 25:
            v16 = (void *)a1 + 48;
            break;
        case 26:
            v16 = (void *)a1 + 52;
            break;
        case 28:
            v16 = v7;
            break;
        case 29:
            v16 = v6;
            break;
        case 30:
            v16 = v3;
            break;
        case 31:
            v16 = v5;
            break;
        case 32:
            v16 = (void *)a1 + 64;
            break;
        case 33:
            v16 = (void *)a1 + 68;
            break;
        default:
            __unreachable();
        }
        sub_140b69330(v16, (uint8_t)(v14 >> 7) & 0x3f, ((v14 >> 13) & 0x7f) + 112, a2->f0x94_8);
        v2 = a2->f0x54_8;
    continue_b15:
        v13 = v13 + 1;
    } while (v13 < v2);
    return;
}
