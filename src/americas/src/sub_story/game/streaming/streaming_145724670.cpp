#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145724670.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/camera/camera_140f620a0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_145724760.h"

int8_t sub_145724670(uint32_t a1, struct s_145724670_1 *a2)
{
    struct s_145724670_32 *v1;
    int32_t v2;
    int64_t v3;
    uint64_t v4;
    void *v5, *v6;
    struct class_146323470 *v7;

    v1 = (struct s_145724670_32 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x6c_8 & 4) != 0) {
        v2 = v1->f0x24_32 - 1;
        if (v2 < 0) {
            return 0;
        }
        v3 = (uint32_t)v2;
        for (;;) {
            v4 = v3 << 3;
            v5 = *(ptr_u *)(v1->f0x28_64 + v4);
            if (v5 == NULL) goto continue_b10;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5)   == 194) {
                v6 = (void *)v1->f0x28_64;
                v7 = ((struct class_146323470 *)(*(ptr_u *)(((char *)(v6)) + v4)));
                if (v7 != NULL) goto L_b4;
                return 0;
            }
        continue_b10:
            if (v3 > 0) {
                v3 = v3 - 1;
            } else {
                break;
            }
        }
        return 0;
    }
    v7 = (struct class_146323470 *)sub_144f97130(80);
    if (v7 == NULL) {
        return 0;
    }
    ((struct class_146323470 *)(v7))->ctor();
    sub_1417aabd0(v1, v7);
    ((void (*)(FD_ANYARGS))sub_140f139d0)(v1,   &v6);
L_b4:
    *(uint128_u *)(((char *)((void *)v7)) + 8) = *(uint128_t *)a2;
    v7->f0x18_8 = a2->f0x10_8;
    v7->f0x19_8 = a2->f0x11_8;
    v7->f0x1b_8 = a2->f0x13_8;
    v7->f0x1c_8 = a2->f0x14_8;
    v7->f0x20_32 = a2->f0x18_32;
    *(uint128_t *)(((char *)((void *)v7)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    v7->f0x24_64 = a2->f0x1c_64;
    return 1;
}
