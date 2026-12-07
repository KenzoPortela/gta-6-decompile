#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bc29f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/network/network_1414e6ab0.h"
#include "americas/src/sub_story/game/network/network_1419e3800.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"

uint64_t sub_141bc29f0(struct s_141bc29f0_0 *a1, struct s_141bc29f0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v8, v18;
    struct s_141bc29f0_32 *v2;
    void *v5, *v20, *v21;
    uint64_t v6, v10, v13, v14, v15, v16, v19;
    bool v9, v17;
    float v11;
    struct s_141bc29f0_34 *v12;
    uint8_t local_258[64];
    uint8_t local_218[20];
    uint8_t local_1f8[164];
    uint8_t local_148[49];

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    sub_145071840(((struct s_1400ff690_0 *)(local_258)));
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 28))(a1, a2, local_258)   == 0) {
        return 0;
    }
    v7 = *(uint32_u *)(((char *)(v5)) + v6 + 156);
    v8 = *(uint32_u *)(((char *)(sub_144f01400(v7))) + 1420);
    v9 = sub_140c5ad30(v7, v8) != 0;
    *(ptr_u *)local_218 = (void *)&g_1466e16e8;
    sub_14087ac50(((struct class_1464029b0 *)(local_1f8)));
    *(ptr_u *)local_218 = (void *)&g_1466e16e8;
    *(uint32_u *)&local_218[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_1f8)));
    v10 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_1f8[112] = 0;
    *(uint64_u *)&local_1f8[136] = v10;
    *(uint64_u *)&local_1f8[120] = 0;
    *(uint32_u *)&local_1f8[160] = 0xbf800000;
    *(uint32_u *)&local_1f8[152] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_218)), 0);
    sub_1405bd790(((struct class_1466e16d8 *)(local_218)), ((struct s_1401013c0_1 *)(local_258)));
    sub_14087ac80(((struct class_1466e16d8 *)(local_218)), 0);
    sub_14092a020(((struct class_1466e16d8 *)(local_218)), a1->f0x28_32);
    v11 = a1->f0x24_f32;
    if (v11 >= 0.0f) {
        sub_14125bcc0(((struct class_1466e16d8 *)(local_218)), v11 * 0.017453292f);
    }
    sub_14125bda0(((struct class_1466e16d8 *)(local_218)), 1);
    ((struct class_1466dffe0 *)((struct class_1466dffe0 *)local_148))->ctor(((struct s_140003340_34 *)(local_218)), 0xffffffff);
    v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_148[48] = v9;
    v13 = v12->f0x20_64;
    for (;;) {
        if ((uint32_t)v13 == 0x1fffe) break;
        v14 = (uint64_t)(uint32_t)v13 << 2;
        v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0x1ffff) | (v13 & 0xffffffff00000000);
        v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
        v17 = v13 == v16;
        if (v13 == v16) {
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
            v19 = v12->f0x28_64 + v14;
            *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
            v20 = (void *)v12->f0x0_64;
            if (v20 == NULL) break;
            v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
            if (v12->f0x18_64 != 0) {
                sub_14004c030(v12, v21);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v21))->ctor(((struct s_1412617e0_1 *)(local_148)));
            return (uint64_t)v21;
        }
        v13 = v17 ? v13 : v16;
    }
    __trap("bp");
}
