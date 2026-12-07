#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14588d9b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140295220.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/network/network_141a984e0.h"
#include "americas/src/sub_story/game/control/control_1423bf440.h"
#include "americas/src/sub_story/game/control/control_1423bf880.h"
#include "americas/src/sub_story/game/control/control_1423bf890.h"

void sub_14588d9b0(struct s_14588d9b0_0 *a1, void *a2)
{
    int32_t v1;
    struct s_14588d9b0_33 *v2;
    uint32_t v3;
    int64_t v4;
    struct s_14588d9b0_34 *v5;

    v1 = *(uint32_u *)(*(uint64_u *)a2 + 72);
    v2 = *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 4264);
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 15))(v2);
    if (v3 != 0) {
        v4 = 0;
        do {
            if (v4 >= ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 15))(v2)) goto continue_b15;
            v5 = *(ptr_u *)(v2->f0x20_64 + (v4 << 3));
            if (v5 == NULL) goto continue_b15;
            if (v5->f0x30_32 != *(uint32_u *)(*(uint64_u *)a2 + 48)) goto continue_b15;
            sub_14588db30(a1, v5);
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 15))(v2)   > (uint32_t)v4) {
                VCALL(v2, 17)(v2, (uint32_t)v4);
            }
            *(uint64_u *)a2 = 0;
            goto L_b8;
        continue_b15:
            v4 = v4 + 1;
        } while (v3 != v4);
    }
L_b8:
    if (v1 == 11) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0xd18_64, 15))((void *)a1 + 3352)   == 0) {
            a1->f0x1124_32 = 0;
        }
    } else if (v1 == 2) {
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(&a1->f0x268_64, 15))((void *)a1 + 616)   == 0), 0)) {
            a1->f0x1128_32 = 0;
        }
    }
    return;
}

void sub_14588dab0(struct s_14588dab0_0 *a1, uint32_t a2)
{
    void *rbx;
    uint64_t v1, v3;
    void *v2, *v4, *v5;

    if (a1->f0x1c_32 <= a2) {
        return;
    }
    v1 = VCALL(a1, 15)(a1);
    v2 = (void *)a1->f0x20_64;
    v3 = a2;
    if (__builtin_expect(!!((uint32_t)v1 > a2), 0)) {
        rbx = *(ptr_u *)(v2 + (v3 << 3));
    }
    v4 = v2 + (v3 << 3);
    v5 = v4 + 8;
    memmove(v4, v5, v2 + ((uint64_t)a1->f0x1c_32 << 3) - (uint64_t)v5);
    a1->f0x1c_32 = a1->f0x1c_32 - 1;
    sub_14588dba0(a1, a2);
    if (rbx != NULL) {
        VCALL(rbx, 0)(rbx, 1); return;
    }
    return;
}

void sub_14588db30(struct s_1423bf550_0 *a1, void *a2)
{
    uint32_t v1;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 13))(a2)   == 0), 1)) {
        return;
    }
    VCALL(a2, 8)(a2, &local_1c);
    sub_1423bf880(&local_20);
    v1 = local_1c;
    if (v1 != local_20) {
        sub_1423bfb50(&local_24);
        if (v1 == local_24) {
            sub_1423bf720(a1);
        }
    } else {
        sub_1423bf550(a1);
    }
    return;
}

void sub_14588dba0(struct s_14588dba0_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint64_t v3;
    uint64_t local_50;
    uint8_t local_48[32];

    *(uint32_u *)local_48 = 0xff2a12b0;
    v1 = (void *)VCALL(&a1->f0x10_64, 1)((void *)a1 + 16, local_48);
    *(uint32_u *)local_48 = 0xbe179504;
    v2 = (void *)VCALL(&a1->f0x10_64, 1)((void *)a1 + 16, local_48);
    if (v1 != NULL && v2 != NULL) {
        VCALL(v1, 2)(v1, &local_50);
        *(ptr_u *)local_48 = (void *)&g_146315970;
        v3 = local_50;
        *(uint64_u *)&local_48[24] = v3;
        *(uint32_u *)&local_48[8] = 5;
        *(uint32_u *)&local_48[12] = a2;
        *(uint32_u *)&local_48[16] = 1;
        VCALL(v2, 1)(v2, local_48);
    }
    return;
}
