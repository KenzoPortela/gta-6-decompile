#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d325c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/network/network_142d31cf0.h"
#include "americas/src/sub_story/game/task/ai_142d32400.h"
#include "americas/src/sub_story/game/peds/peds_144ae1930.h"
#include "americas/src/sub_story/game/peds/peds_144ae1980.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"

uint64_t class_146374ef0::vf8(struct s_140001440_32 *a2, struct s_140004ce0_1 *a3)
{
    struct s_142d325c0_32 *v1;
    struct s_142d325c0_33 *v2;
    void *v3, *v8, *v11;
    v256_t v4, v5, v9, v10;
    uint16_t v6;
    uint64_t v7;
    uint8_t local_c8[32];
    uint8_t local_a8[48];
    uint8_t local_70[80];

    v1 = (struct s_142d325c0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142d325c0_33 *)v1->f0x2788_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_142d325c0_32 *)sub_1414f2740(((void *)(a3->f0x0_64)), a3->f0x8_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    *(ptr_u *)local_70 = v1;
    sub_1450caf90(((struct s_1400016d0_33 *)(v1)), local_70);
    v1 = ((struct s_142d325c0_32 *)(*(ptr_u *)local_70));
    v3 = ((char *)((void *)v2)) + 64;
    if ((void *)v3 != local_70) {
        sub_145302dc0(v3, ((struct s_1400016d0_33 *)(v1)));
        v1 = ((struct s_142d325c0_32 *)(*(ptr_u *)local_70));
    }
    if (v1 != NULL) {
        v1 = (struct s_142d325c0_32 *)sub_1450cb0e0(((struct s_1400016d0_33 *)(v1)), local_70);
    }
    if (this->f0x28_8 == 1) {
        *(uint64_u *)local_70 = 0x3f80000000003009;
        *(uint64_u *)&local_70[8] = 0x1d4c00001d4c0;
        *(uint32_u *)&local_70[16] = 0;
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_70[20])));
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_70[40])));
        sub_144ae1930(((struct s_144ae1940_0 *)(&local_70[60])));
        sub_144ae1980(((struct s_144ae1940_0 *)(&local_70[20])));
        sub_144ae1980(((struct s_144ae1940_0 *)(&local_70[40])));
        v4 = *(v256_u *)local_70;
        v5 = *(v256_u *)&local_70[32];
        *(v256_u *)&local_a8[16] = *(v256_u *)&local_70[48];
        *(v256_u *)local_a8 = v5;
        *(v256_u *)local_c8 = v4;
        v6 = v2->f0xf8_16;
        if (v6 != v2->f0xfa_16) {
            v7 = v6;
        } else {
            sub_142d31cf0(((struct s_140145b90_0 *)(((char *)((void *)v2)) + 240)), (uint64_t)v6 + 16, v6);
            v7 = v2->f0xf8_16;
        }
        v8 = (void *)v2->f0xf0_64;
        v2->f0xf8_16 = v7 + 1;
        v9 = *(v256_u *)local_c8;
        v10 = *(v256_u *)local_a8;
        v1 = (struct s_142d325c0_32 *)(uint64_t)((uint32_t)((uint64_t)(uint16_t)v7 * 5) << 4);
        v11 = ((char *)(v8)) + (uint64_t)v1;
        *(v256_u *)(((char *)(v11)) + 48) = *(v256_u *)&local_a8[16];
        *(v256_u *)(((char *)(v11)) + 32) = v10;
        *(v256_u *)v11 = v9;
    }
    return (uint64_t)v1;
}
