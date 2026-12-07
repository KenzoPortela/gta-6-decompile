#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14002c970.h"

int32_t sub_14002c970(void)
{
    uint64_t rbx;
    uint16_t v1, v5;
    uint64_t v2, v4;
    void *v3, *v6;

    v1 = *(uint16_u *)&g_1491ac9f0;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = *(ptr_u *)&g_1491ac9e8;
    v4 = 0;
    v5 = v1;
    do {
        v6 = *(ptr_u *)(v3 + (v4 << 3));
        if (v6 != NULL) {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 16))(v6, 0));
            v5 = *(uint16_u *)&g_1491ac9f0;
            v3 = *(ptr_u *)&g_1491ac9e8;
        }
        v4 = v4 + 1;
    } while (v4 < v5);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
