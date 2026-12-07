#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141df80d0.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145c05d60.h"

void *sub_141df80d0(struct s_141df80d0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v8;
    struct s_141df80d0_33 *v4, *v5;
    struct class_1465466b0 *v6;
    void *v7;

    v1 = a1->f0x4_32;
    if ((int32_t)v1 < 194) {
        if (v1 <= 201 && a1->f0x0_32 <= 201) {
            sub_145761eb0(a1, 202);
        }
        a1->f0x4_32 = 202;
        v2 = v1;
        do {
            *(uint64_u *)(a1->f0x8_64 + ((uint64_t)v2 << 3)) = 0;
            v2 = v2 + 1;
        } while (v2 != 202);
    }
    v3 = a1->f0x8_64 + 1544;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v5 = (struct s_141df80d0_33 *)sub_144f97130(48);
        if (v5 != NULL) {
            v5->f0x0_64 = 0;
            v5->f0x8_32 = 0;
            *(v256_u *)((void *)v5 + 16) = v256(0, 0, 0, 0);
        }
        *(ptr_u *)v3 = v5;
        v4 = *(ptr_u *)(a1->f0x8_64 + 1544);
    }
    v6 = (struct class_1465466b0 *)v4->f0x18_64;
    if (v6 == NULL) {
        v6 = (struct class_1465466b0 *)sub_144f97130(56);
        if (v6 != NULL) {
            v7 = (void *)a1 + 1960;
            v8 = sub_145c05d60(a1);
            v6->f0x8_64 = 0;
            v6->f0x10_32 = 0;
            v6->vt = (void *)&g_1465466b0;
            v6->f0x18_64 = v8;
            v6->f0x20_64 = (uint64_t)v7;
            v6->f0x28_64 = 0;
            v6->f0x30_32 = 0;
            sub_14179e3c0((void *)a1 + 1992, v6);
            v6->vt = (void *)&g_1465466b0;
        }
        v4->f0x18_64 = (uint64_t)v6;
    }
    return (void *)v6;
}
