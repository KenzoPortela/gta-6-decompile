#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2ebe0.h"

uint64_t sub_14001c8c0(void *a1, struct s_14001c8c0_1 *a2, uint32_t a3)
{
    struct class_1463d1380 *v1;
    struct s_14001c8c0_32 *v2;
    struct s_140d2ebe0_0 *v3;
    uint32_t v4;
    void *v5;
    uint64_t v6;
    struct class_1463d1380 *v7;
    uint8_t local_21;

    v1 = (struct class_1463d1380 *)VCALL(a1, 26)(a1);
    if ((uint32_t)(uint64_t)v1 != 0) {
        return (uint64_t)v1;
    }
    VCALL(a1, 35)(a1, &local_21);
    v1 = *(ptr_u *)&g_14ab7ef10;
    if (local_21 > v1->f0x255_8) {
        return (uint64_t)v1;
    }
    v1 = (struct class_1463d1380 *)VCALL(a1, 4)(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(ptr_u *)((void *)v1 + ((uint64_t)*(uint8_t *)((void *)v1 + *(uint8_t *)&g_14a95df40 + 192) << 3) + 16);
    v3 = (struct s_140d2ebe0_0 *)v2->f0x70_64;
    if (v3 == NULL) {
        return (uint64_t)v1;
    }
    v4 = a2->f0x8_32;
    if (v4 == 0) {
        return v4;
    }
    v5 = (void *)a2->f0x0_64;
    v1 = (struct class_1463d1380 *)((uint64_t)v4 << 2);
    v6 = 0;
    while (*(uint32_u *)(v5 + v6) != 0x325ec957) {
        v6 = v6 + 4;
        if ((uint64_t)v1 == v6) {
            return (uint64_t)v1;
        }
    }
    if ((uint8_t)sub_140d2ecb0(v3) == 0) {
        v7 = *(ptr_u *)&g_14ab7ef10;
        v7->vt->vf9__purecall(v7, v2, 0);
    }
    v1 = (struct class_1463d1380 *)sub_140d2ebe0(v3, a3);
    return (uint64_t)v1;
}
