#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa0e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_1409a4d50.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_140fa0e50(struct s_140fa0e60_0 *a1)
{
    if (a1 != NULL) {
        return sub_140fa0e60(a1);
    }
    return 0;
}

int32_t sub_140fa0e60(struct s_140fa0e60_0 *a1)
{
    uint32_t v1, v4, v6, v11, v15;
    uint8_t v2;
    struct s_140fa0e60_36 *v3;
    struct s_140fa0e60_32 *v5;
    struct s_140578fe0_1 *v7;
    uint64_t v8;
    struct s_140fa0e60_33 *v9;
    int32_t v10, v16;
    struct s_140fa0e60_34 *v12;
    struct s_140fa0e60_35 *v13;
    struct class_146600350 *v14;
    uint8_t local_130[258];

    v1 = a1->f0x1b0_32;
    v2 = 1;
    if (v1 != 0x1ffff) {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v4 & v3->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v2 = v3->f0x0_64 == 0;
            }
        }
    }
    if (v2 == 0) {
        return 0;
    }
    if (a1->f0x8_32 != 2) {
        return 0;
    }
    v5 = (struct s_140fa0e60_32 *)a1->f0x28_64;
    v6 = v5->f0x10_32;
    v7 = (struct s_140578fe0_1 *)v5->f0x48_64;
    if (sub_140578fe0(v6, v7) == 0) {
        return 0;
    }
    v8 = sub_145309310(v6, v7);
    if (v8 == 0) {
        return 0;
    }
    v9 = *(ptr_u *)v8;
    v10 = v9->f0x4c_32;
    if (v10 < 1) {
        return 0;
    }
    v11 = 0;
    for (;;) {
        v12 = (struct s_140fa0e60_34 *)sub_1409a68c0(v9->f0x4c_32, v9->f0x50_64, v11);
        if (v12 == NULL) goto continue_b17;
        v13 = (struct s_140fa0e60_35 *)v12->f0x8_64;
        if (v13->f0x29_8 != 0) goto continue_b17;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0x6b0c8129, v11)   == 0) goto continue_b17;
        if ((uint8_t)sub_140579030(v12) == 0) goto continue_b17;
        v14 = (struct class_146600350 *)v13->f0x20_64;
        if (v14 == NULL) break;
        *(uint8_t *)&local_130[2] = 1;
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_130[72] = 0;
        *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[112] = 0;
        *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
        *(uint16_u *)local_130 = 1;
        if ((uint8_t)sub_14519fae0(v14, local_130) != 0) break;
    continue_b17:
        v15 = v11 + 1;
        if ((uint32_t)v10 == v15) {
            return 0;
        }
        v11 = v15;
    }
    sub_14057a1d0(v12);
    v16 = v11 + 1;
    return ((uint64_t)(uint32_t)v16 & 0xffffffffffffff00) | (uint8_t)(v16 < v10);
}
