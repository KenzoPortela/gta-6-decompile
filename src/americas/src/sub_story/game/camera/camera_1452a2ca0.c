#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1452a2ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1452a2e50.h"

int32_t sub_1452a2ca0(void *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)a2;
    if (v1 == 0) {
        return v1;
    }
    if (((uint8_t)v1 & 1) != 0) {
        sub_1452a2e50(a1, 0);
        v2 = *(uint32_u *)a2;
    } else {
        v2 = v1;
    }
    if (((uint8_t)v2 & 2) != 0) {
        sub_1452a2e50(a1, 1);
        v2 = *(uint32_u *)a2;
    }
    if (((uint8_t)v2 & 4) != 0) {
        sub_1452a2e50(a1, 2);
        v2 = *(uint32_u *)a2;
    }
    if (((uint8_t)v2 & 8) != 0) {
        sub_1452a2e50(a1, 3);
        v2 = *(uint32_u *)a2;
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        sub_1452a2e50(a1, 4);
        v2 = *(uint32_u *)a2;
    }
    if (((uint8_t)v2 & 0x20) != 0) {
        sub_1452a2e50(a1, 5);
        v2 = *(uint32_u *)a2;
    }
    if (((uint8_t)v2 & 0x40) != 0) {
        sub_1452a2e50(a1, 6);
        v2 = *(uint32_u *)a2;
    }
    if ((int8_t)v2 < 0) {
        sub_1452a2e50(a1, 7);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 8) & 1) {
        sub_1452a2e50(a1, 8);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 9) & 1) {
        sub_1452a2e50(a1, 9);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 10) & 1) {
        sub_1452a2e50(a1, 10);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 11) & 1) {
        sub_1452a2e50(a1, 11);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 12) & 1) {
        sub_1452a2e50(a1, 12);
        v2 = *(uint32_u *)a2;
    }
    if ((v2 >> 13) & 1) {
        return sub_1452a2e50(a1, 13);
    }
    return v2;
}
