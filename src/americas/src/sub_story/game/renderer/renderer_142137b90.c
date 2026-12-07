#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142137b90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/control/control_1406f8830.h"
#include "americas/src/sub_story/game/network/network_1417fbc60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_142137b90(struct s_142137b90_0 *a1, struct s_142137b90_1 *a2)
{
    uint32_t v1;
    uint16_t v2, v3, v4;
    uint64_t v5, v6, v7, v8, v9, v12;
    void *v10, *v11;

    a1->f0xad8_8 = a2->f0x0_8;
    a1->f0xadc_32 = a2->f0x4_32;
    v1 = a2->f0x8_32;
    a1->f0xae0_32 = v1;
    if ((void *)&a1->f0xae8_64 == &a2->f0x10_64) {
        return (uint64_t)v1;
    }
    v3 = a2->f0x18_16;
    v2 = a1->f0xaf0_16;
    if (__builtin_expect(!!(v2 == v3 || a1->f0xaf2_16 == 0), 0)) {
        v4 = v2;
        v5 = v3;
    } else {
        v6 = a1->f0xae8_64;
        if (__builtin_expect(!!(v6 == 0), 1)) {
            v4 = v2;
            v5 = v3;
        } else {
            sub_144d9c130(v6);
            v4 = a1->f0xaf0_16;
            v5 = a2->f0x18_16;
        }
    }
    if (v4 == (uint16_t)v5) {
        v7 = a1->f0xae8_64;
    } else {
        a1->f0xaf0_16 = v5;
        a1->f0xaf2_16 = v5;
        if ((uint16_t)v5 == 0) {
            a1->f0xae8_64 = 0;
            return v5;
        }
        v8 = (uint32_t)(uint16_t)v5 << 3;
        v7 = sub_144d9c140(4, v8);
        v9 = 0;
        do {
            v10 = (void *)(v7 + v9);
            if (v10 != NULL) {
                sub_1406f8830(v10);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        a1->f0xae8_64 = v7;
        v5 = a1->f0xaf0_16;
    }
    if ((uint16_t)v5 != 0) {
        v11 = (void *)a2->f0x10_64;
        v5 = (uint32_t)(uint16_t)v5 << 3;
        v12 = 0;
        do {
            *(uint64_u *)(v7 + v12) = *(uint64_u *)(v11 + v12);
            v12 = v12 + 8;
        } while (v5 != v12);
    }
    return v5;
}
