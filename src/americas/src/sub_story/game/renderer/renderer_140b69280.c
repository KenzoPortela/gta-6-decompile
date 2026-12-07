#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69280.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69400.h"
#include "americas/src/sub_story/game/task/ai_14516db00.h"

void sub_140b69280(void *a1, struct s_140b69400_0 *a2)
{
    uint64_t v1;
    void *v2;
    uint8_t v3;
    uint32_t v4;

    sub_140b69400(a2);
    v1 = 0;
    do {
        v2 = a1 + v1;
        v3 = *(uint8_t *)(v2 + 260);
        if (v3 == 0) goto continue_b2;
        if (__builtin_expect(!!((uint32_t)sub_14516db00(v3) > 17), 0)) {
            v4 = 0;
        } else {
            v4 = *(uint8_t *)(v2 + 208);
        }
        sub_140b692f0(a2, (uint8_t)v1, v3, *(uint32_u *)(a1 + (v1 << 2)), v4);
    continue_b2:
        v1 = v1 + 1;
    } while (v1 != 52);
    return;
}

void sub_140b692f0(void *a1, uint8_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a5;
    v2 = a2;
    if (((uint64_t)0xffffc08cce0ee >> (v2 & 0x3f)) & 1) {
        return;
    }
    sub_140b69330(a1 + ((int64_t)*(int8_t *)(g_1461e04d0 + v2) << 2), a3, a4, v1); return;
}

void sub_140b69330(void *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140b69380(a2);
    if (((((uint8_t)(a4 | a3) & 3) == 0) & ((a4 == 0) | (v1 != 0))) == 1) {
        *(uint32_u *)a1 = (uint32_t)((a3 << 7) + ((uint64_t)(a4 & 0x3c) << 3)) | v1;
    }
    return;
}

int32_t sub_140b69380(uint8_t a1)
{
    int32_t v1, v2;

    if (__builtin_expect(!!(a1 < 28), 1)) {
        v1 = (uint64_t)a1 - 2;
        if (v1 > 15) {
            if (a1 != 24) {
                v2 = 0;
            } else {
                v2 = 7;
            }
        } else {
            switch ((uint64_t)v1) {
            case 0:
                v2 = 4;
                break;
            case 1:
                v2 = 12;
                break;
            case 2: case 3: case 5: case 6: case 7: case 9: case 11: case 12: case 13:
                v2 = 0;
                break;
            case 4:
                v2 = 3;
                break;
            case 8:
                v2 = 11;
                break;
            case 10:
                v2 = 10;
                break;
            case 14:
                v2 = 2;
                break;
            case 15:
                v2 = 13;
                break;
            default:
                __unreachable();
            }
        }
    } else if (a1 > 29) {
        if (a1 > 33) {
            if (a1 != 38) {
                if (a1 != 41) {
                    if (a1 != 34) {
                        v2 = 0;
                    } else {
                        v2 = 9;
                    }
                } else {
                    v2 = 1;
                }
            } else {
                v2 = 8;
            }
        } else if (a1 != 30) {
            v2 = 0;
        } else {
            v2 = 5;
        }
    } else if (a1 != 28) {
        v2 = 0;
    } else {
        v2 = 6;
    }
    return v2;
}
