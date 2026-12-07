#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145475be0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/audio/audio_14007a8f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c5130.h"
#include "americas/src/sub_story/game/renderer/renderer_14334ca60.h"
#include "americas/src/sub_story/game/renderer/renderer_14336d9f0.h"
#include "americas/src/sub_story/game/system/system_144de5260.h"
#include "americas/src/sub_story/game/system/system_144e34100.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e6c270.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf10.h"
#include "americas/src/sub_story/game/task/ai_144ed1440.h"
#include "americas/src/sub_story/game/audio/audio_144f191c0.h"
#include "americas/src/sub_story/game/peds/peds_145161cf0.h"

void sub_145475be0(struct s_145475be0_0 *a1, struct s_145475be0_1 *a2)
{
    struct s_144e6b160_1 *v1;
    struct s_145475be0_32 *v2;
    struct s_145475be0_33 *v3;
    uint64_t v4, v6, v7, v11, v12, v14, v17, v19, v26;
    uint32_t v5, v28;
    uint8_t v8, v9;
    struct s_145475be0_34 *v10;
    struct s_145475be0_35 *v13, *v16;
    struct s_145475be0_36 *v15;
    void *v18, *v20, *v21, *v22, *v23, *v24, *v25, *v27;
    uint8_t local_58[16];
    uint8_t local_40[12];

    v1 = (struct s_144e6b160_1 *)sub_144e40400(a2->f0x0_32);
    v2 = (struct s_145475be0_32 *)sub_144ed1510(a2->f0x4_32);
    if (v1 == NULL || v2 == NULL) {
        return;
    }
    if ((int8_t)v2->f0x74_8 >= 0) {
        return;
    }
    v3 = (struct s_145475be0_33 *)v2->f0x90_64;
    v4 = v3->f0x180_64;
    v5 = (uint32_t)v4 & 0x38000000;
    if (popcnt32(v5) != 1) {
        v6 = 0;
    } else {
        v6 = *(uint64_u *)(v3->f0x188_64 + (popcnt64(((uint64_t)v5 - 1) & v4) << 3));
    }
    v7 = *(uint64_u *)(v2->f0x0_64 + 80);
    if (v7 != (uint64_t)class_1466d0cb0__vf10) {
        if (v7 != (uint64_t)class_1466d0d20__vf10) {
            ((fn_t)v7)(v2, local_58, 0);
        } else {
            class_1466d0d20__vf10((struct class_1466d0d20 *)(uint64_t)16, local_58);
        }
    } else {
        class_1466d0cb0__vf10((struct class_1466d0cb0 *)(uint64_t)16, local_58, 0);
    }
    v8 = v3->f0x411_8;
    if (v8 != 0) {
        if (v8 != 2) {
            v9 = 255;
        } else {
            VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7fe4, *(uint64_u *)&local_58[8]);
            v9 = *(uint8_t *)&g_149dd7fd7;
        }
    } else {
        VCALL(a1, 18)(a1, *(uint16_u *)&g_149dd7fe2, *(uint64_u *)&local_58[8]);
        v9 = *(uint8_t *)&g_149dd7fd6;
    }
    sub_144f191c0(v1, v2);
    sub_144e6c270(a1, v2, &g_149dd8016, &g_149dd8026);
    sub_144e6b160(a1, v1, v2, v6, &g_149dd802c, *(uint16_u *)&g_149dd8040, 0);
    v10 = *(ptr_u *)&g_149dd7f20;
    v11 = v9;
    v12 = (uint64_t)*(uint8_t *)(v10->f0xc70_64 + (uint64_t)((*(uint32_u *)(v10->f0xc68_64 + (v11 << 2)) >> 15) & 0x1ff) * 24 + 5) << 3;
    v13 = *(ptr_u *)(v10->f0xc60_64 + v12);
    v14 = *(uint64_u *)(a1->f0x0_64 + 96);
    if (v14 != (uint64_t)sub_145161cf0) {
        ((fn_t)v14)(a1, v13, v11, 2319);
    } else {
        v15 = (struct s_145475be0_36 *)a1->f0x8_64;
        v16 = (struct s_145475be0_35 *)v15->f0x10_64;
        if (v16 != v13) {
            if (v13 == NULL || v16 == NULL) {
                v17 = 0x700002f0ff;
            } else {
                v18 = (void *)v16->f0xe8_64;
                if (v18 == NULL) {
                    v19 = 4113;
                } else {
                    v20 = (void *)v13->f0xe8_64;
                    if (v20 == NULL) {
                        v19 = 4113;
                    } else if (*(uint64_u *)v18 != *(uint64_u *)v20) {
                        v19 = 4113;
                    } else if (v13->f0x108_8 != v16->f0x108_8) {
                        v19 = 4113;
                    } else {
                        v19 = 0;
                    }
                }
                v21 = (void *)v16->f0xf0_64;
                if (v21 == NULL) {
                    v19 = v19 | 0x2022;
                } else {
                    v22 = (void *)v13->f0xf0_64;
                    if (v22 == NULL) {
                        v19 = v19 | 0x2022;
                    } else if (*(uint64_u *)v21 != *(uint64_u *)v22) {
                        v19 = v19 | 0x2022;
                    } else if (v13->f0x109_8 != v16->f0x109_8) {
                        v19 = v19 | 0x2022;
                    }
                }
                v23 = (void *)v16->f0xf8_64;
                if (v23 == NULL) {
                    v19 = v19 | 0x4044;
                } else {
                    v24 = (void *)v13->f0xf8_64;
                    if (v24 == NULL) {
                        v19 = v19 | 0x4044;
                    } else if (*(uint64_u *)v23 != *(uint64_u *)v24) {
                        v19 = v19 | 0x4044;
                    } else if (v13->f0x10a_8 != v16->f0x10a_8) {
                        v19 = v19 | 0x4044;
                    }
                }
                v25 = (void *)v16->f0x100_64;
                if (v25 == NULL) {
                    v26 = v19 | 0x8088;
                    v17 = v26 | 0x20000;
                } else {
                    v27 = (void *)v13->f0x100_64;
                    if (v27 == NULL) {
                        v19 = v19 | 0x8088;
                    } else if (*(uint64_u *)v25 != *(uint64_u *)v27) {
                        v19 = v19 | 0x8088;
                    } else if (v13->f0x10b_8 != v16->f0x10b_8) {
                        v19 = v19 | 0x8088;
                    }
                    v17 = v19 | 0x20000;
                }
            }
            v15->f0x10_64 = (uint64_t)v13;
            v15->f0x20_64 = v15->f0x20_64 | v17;
        }
    }
    if (v2->f0x380_32 != 0) {
        if (*(uint32_u *)((void *)v2 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 748) != 0xffff) {
            VCALL(a1, 45)(a1, *(uint64_u *)&g_149dd7f90, *(uint32_u *)((void *)v2 + 640 + ((uint32_t)*(uint8_t *)(*(uint64_u *)&g_14a943ab0 + 1) << 7) + 108) << 5);
        }
    } else {
        sub_144de5390(v2, local_40);
        v28 = *(uint32_u *)&local_40[8] + 63;
        if (v28 >= 64) {
            VCALL(a1, 44)(a1, v28 >> 6, 1, 1);
        }
    }
    sub_144e34100(a1, *(uint16_u *)&g_149dd8040);
    return;
}
