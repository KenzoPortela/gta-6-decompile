#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14225e620.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/text/text_14225e270.h"
#include "americas/src/sub_story/game/audio/audio_14225e3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5bf0.h"

void sub_14225e620(struct s_14225e620_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2, v4, v5, v6, v8, v9, v10, v11, v15;
    struct class_146197e30 *v3;
    uint64_t v7, v13, v14;
    bool v12;

    v1 = a5;
    v2 = a6;
    v3 = (struct class_146197e30 *)sub_144f97130(32);
    if (v3 != NULL) {
        v3->vt = ((struct class_146197e30_vtbl *)((void *)&g_146197e30));
        v3->f0x8_64 = sub_144fb5bf0(a2, 0xffffffff);
        v3->f0x10_64 = sub_144fb5bf0(0, 0xffffffff);
        v3->f0x18_32 = v2;
        v3->f0x1c_8 = (a4 << 1) | a3 | (v1 << 2);
    }
    v4 = a1->f0x0_32;
    if (a1->f0x8_32 - a1->f0x4_32 >= v4) {
        return;
    }
    v5 = v4;
    do {
        v6 = v5 - 1;
        v7 = a1->f0x8_32;
        for (;;) {
            v8 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v7 & v6) << 2));
            if (v8 != (uint32_t)v7) {
                v9 = a1->f0x8_32;
                if (v8 < (uint32_t)v7) break;
                v7 = v9;
            } else {
                v10 = v7 + 1;
                v11 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v7, v10);
                v12 = (uint32_t)v7 == v11;
                v13 = v12 ? v7 : (uint64_t)v11;
                if ((uint32_t)v7 == v11) {
                    v14 = (uint32_t)v13 & v6;
                    *(ptr_u *)(a1->f0x18_64 + (v14 << 3)) = v3;
                    *(uint32_u *)(a1->f0x10_64 + (v14 << 2)) = v10;
                    return;
                }
                v7 = v13;
            }
        }
        v15 = a1->f0x0_32;
        v5 = v15;
    } while (v9 - a1->f0x4_32 < v5);
    return;
}

int8_t class_146197e30__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14225e790(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_14225e400(v1);
    }
    return 1;
}

void *class_146197e30__vf1(uint64_t a1, void *a2)
{
    sub_14225e790(a2);
    return a2;
}

struct class_146197e30 *class_146197e30::vf4(uint32_t a2)
{
    sub_144fb0750(((void *)(this->f0x10_64)));
    sub_144fb0750(((void *)(this->f0x8_64)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void sub_14225e790(void *a1)
{
    *(uint32_u *)a1 = 0x14f86f41;
    return;
}

void sub_14225e7a0(struct s_14225e7a0_0 *a1, void *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint8_t v1, v2;
    uint32_t v3, v5, v6, v7, v9, v10, v11, v12, v16;
    struct class_146197e30 *v4;
    uint64_t v8, v14, v15;
    bool v13;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct class_146197e30 *)sub_144f97130(32);
    if (v4 != NULL) {
        v4->vt = ((struct class_146197e30_vtbl *)((void *)&g_146197e30));
        v4->f0x8_64 = sub_144fb5bf0(a2, 0xffffffff);
        v4->f0x10_64 = sub_144fb5bf0(a3, 0xffffffff);
        v4->f0x18_32 = v3;
        v4->f0x1c_8 = (v1 << 1) | a4 | (v2 << 2);
    }
    v5 = a1->f0x0_32;
    if (a1->f0x8_32 - a1->f0x4_32 >= v5) {
        return;
    }
    v6 = v5;
    do {
        v7 = v6 - 1;
        v8 = a1->f0x8_32;
        for (;;) {
            v9 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v8 & v7) << 2));
            if (v9 != (uint32_t)v8) {
                v10 = a1->f0x8_32;
                if (v9 < (uint32_t)v8) break;
                v8 = v10;
            } else {
                v11 = v8 + 1;
                v12 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v8, v11);
                v13 = (uint32_t)v8 == v12;
                v14 = v13 ? v8 : (uint64_t)v12;
                if ((uint32_t)v8 == v12) {
                    v15 = (uint32_t)v14 & v7;
                    *(ptr_u *)(a1->f0x18_64 + (v15 << 3)) = v4;
                    *(uint32_u *)(a1->f0x10_64 + (v15 << 2)) = v11;
                    return;
                }
                v8 = v14;
            }
        }
        v16 = a1->f0x0_32;
        v6 = v16;
    } while (v10 - a1->f0x4_32 < v6);
    return;
}
