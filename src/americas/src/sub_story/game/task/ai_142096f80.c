#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142096f80.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"
#include "americas/src/sub_story/game/task/ai_145b2c0d0.h"

void *sub_142096f80(struct s_142096f80_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v8;
    struct s_142096f80_33 *v4, *v5;
    struct class_1465674c0 *v6;
    void *v7;

    v1 = a1->f0x4_32;
    if ((int32_t)v1 < 175) {
        if (v1 <= 182 && a1->f0x0_32 <= 182) {
            sub_145761eb0(a1, 183);
        }
        a1->f0x4_32 = 183;
        v2 = v1;
        do {
            *(uint64_u *)(a1->f0x8_64 + ((uint64_t)v2 << 3)) = 0;
            v2 = v2 + 1;
        } while (v2 != 183);
    }
    v3 = a1->f0x8_64 + 1392;
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        v5 = (struct s_142096f80_33 *)sub_144f97130(48);
        if (v5 != NULL) {
            v5->f0x0_64 = 0;
            v5->f0x8_32 = 0;
            *(v256_u *)((void *)v5 + 16) = v256(0, 0, 0, 0);
        }
        *(ptr_u *)v3 = v5;
        v4 = *(ptr_u *)(a1->f0x8_64 + 1392);
    }
    v6 = (struct class_1465674c0 *)v4->f0x18_64;
    if (v6 == NULL) {
        v6 = (struct class_1465674c0 *)sub_144f97130(56);
        if (v6 != NULL) {
            v7 = (void *)a1 + 1912;
            v8 = sub_145b2c0d0(a1);
            v6->f0x8_64 = 0;
            v6->f0x10_32 = 0;
            v6->vt = (void *)&g_1465674c0;
            v6->f0x18_64 = v8;
            v6->f0x20_64 = (uint64_t)v7;
            v6->f0x28_64 = 0;
            v6->f0x30_32 = 0;
            sub_14179e3c0((void *)a1 + 1944, v6);
            v6->vt = (void *)&g_1465674c0;
        }
        v4->f0x18_64 = (uint64_t)v6;
    }
    return (void *)v6;
}
