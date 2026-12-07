#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"

void sub_1416d7e00(struct class_1466314a8 *a1, uint32_t a2, uint8_t a3)
{
    struct class_14663bde0 *v1;
    uint64_t v2, v4, v5, v8, v9, v10;
    void *v3, *v11;
    uint32_t v6;
    uint16_t v7;
    struct class_14663bde0 *v12;

    if (a1->f0x1c_16 == (uint16_t)a2) {
        return;
    }
    v1 = *(ptr_u *)&g_14abcc310;
    v2 = (uint32_t)(uint16_t)a2 << 3;
    v3 = (void *)(uint64_t)v1->vt;
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v4 = ((struct class_14663bde0_vtbl *)v3)->vf10__purecall(v1, v2, 0);
    } else {
        v4 = ((struct class_14663bde0_vtbl *)v3)->vf14__purecall(v1, a1, v2, 0);
    }
    if (v4 == 0) {
        return;
    }
    v5 = a1->f0x20_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v6 = a1->f0x1c_32;
        v7 = (uint16_t)a2 >= (uint16_t)v6 ? v6 : a2;
        if (v7 != 0) {
            v8 = 0;
            do {
                v9 = v8 << 3;
                v10 = a1->f0x20_64 + v9;
                v11 = (void *)(v4 + v9);
                *(uint8_t *)v11 = *(uint8_t *)v10;
                *(uint32_u *)(v11 + 4) = *(uint32_u *)(v10 + 4);
                v8 = v8 + 1;
            } while (v7 != v8);
            v5 = a1->f0x20_64;
        }
        v12 = *(ptr_u *)&g_14abcc310;
        v12->vt->vf12__purecall(v12, v5);
    }
    a1->f0x20_64 = v4;
    a1->f0x1c_16 = a2;
    return;
}
