#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1400bec80.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/system/system_144dda310.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/system/system_145583830.h"

uint64_t sub_1400bec80(struct class_146515190 *a1, struct s_1400bec80_1 *a2, struct s_1400bec80_2 *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v7, v12;
    struct s_1438a5ec0_3 *v2;
    uint8_t v3;
    int8_t v4;
    uint32_t v5, v6, v11;
    v256_t v8, v10;
    void *v9;
    uint8_t local_d8[64];
    uint8_t local_98[9];
    uint8_t local_88[64];

    v1 = a6;
    v2 = (struct s_1438a5ec0_3 *)a1->vt->vf17__purecall(a1, v1);
    v3 = a1->f0x40_8;
    v4 = v3;
    *(ptr_u *)local_98 = v2;
    *(uint8_t *)&local_98[8] = v3;
    v5 = (uint32_t)sub_144dda310(a1, local_98);
    if (v5 != 0) {
        v6 = v5;
    } else if ((a2->f0xb17_8 & 0x40) == 0) {
        v6 = v5;
    } else {
        sub_145583830(local_d8, a1, 1);
        v6 = 1;
        v2 = *(ptr_u *)local_d8;
        v4 = *(uint8_t *)&local_d8[8];
    }
    if (*(uint32_u *)&g_14908f6f0 != 0) {
        if ((uint8_t)sub_1438a4b50(a3->f0x0_32, a2) != 0) {
            sub_145583830(local_d8, a1, v6 + *(uint32_u *)&g_14908f6f0);
            v2 = *(ptr_u *)local_d8;
            v4 = *(uint8_t *)&local_d8[8];
        }
    }
    v7 = sub_144e51b80(a2);
    if (v2 != NULL) {
        v8 = *(v256_u *)a4;
        v9 = (void *)a5;
        *(v256_u *)&local_d8[32] = *(v256_u *)(a4 + 32);
        *(v256_u *)local_d8 = v8;
        v10 = *(v256_u *)v9;
        *(v256_u *)&local_88[32] = *(v256_u *)(v9 + 32);
        *(v256_u *)local_88 = v10;
        if (v4 >= 0) {
            if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf35)(a1, v1)   != 0) {
                a1->vt->vf3__purecall(a1, local_d8, local_88, v1);
                v11 = (uint32_t)sub_144e51980(a3->f0x18_32, (uint8_t)v7);
                v12 = sub_1438a5ec0(a1, (void *)a1 + 392, a2, v2, a3, local_d8, local_88, (int32_t)v4, v11);
                return v12;
            }
        }
    }
    return 0;
}
