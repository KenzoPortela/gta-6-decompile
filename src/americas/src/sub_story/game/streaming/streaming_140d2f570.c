#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2f570.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"

void sub_140d2f570(struct s_140d2f570_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a3 != 0) {
        v1 = a3 - 1;
        if (v1 < 11) {
            switch ((uint64_t)v1) {
            case 0:
                v2 = (void *)a1 + 0x2dec;
                v3 = 0x2dee;
                goto L_b2;
            case 1: case 3: case 5: case 6: case 7:
                break;
            case 2:
                v2 = (void *)a1 + 0x2e8c;
                v3 = 0x2e8e;
                goto L_b2;
            case 4:
                v2 = (void *)a1 + 0x2e14;
                v3 = 0x2e16;
                goto L_b2;
            case 8: case 9: case 10:
                v2 = (void *)a1 + 0x2eb4;
                v3 = 0x2eb6;
                goto L_b2;
            default:
                __unreachable();
            }
        }
        v2 = (void *)a1 + 0x2cd8;
        v3 = 0x2cda;
    } else {
        v2 = (void *)a1 + 0x2eec;
        v3 = 0x2eee;
    }
L_b2:
    sub_14501bda0(a1->f0x308_64, a1->f0x2a45_8, a2, *(uint16_u *)v2, *(uint8_t *)((void *)a1 + v3));
    return;
}
