#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406fe490.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/script/script_14154ba50.h"
#include "americas/src/sub_story/game/peds/peds_141ab0690.h"
#include "americas/src/sub_story/game/system/system_14220eeb0.h"
#include "americas/src/sub_story/game/peds/peds_143306930.h"
#include "americas/src/sub_story/game/camera/camera_144edd470.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/network_1452c9660.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/physics/physics_1455bdf60.h"

int32_t sub_1406fe490(struct s_141ab0690_0 *a1, struct s_1406fe490_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v6, v7, v11, v16, v18;
    void *v2;
    uint32_t v3, v9, v12, v14, v15, v17, v19, v21, v22;
    uint8_t v4, v10;
    bool v5, v13;
    struct s_1406fe490_32 *v8;
    struct class_1462b03e0 *v20;
    uint8_t local_161;
    uint8_t local_160[32];
    uint8_t local_140[12];
    uint8_t local_130[12];
    uint8_t local_120[12];
    uint8_t local_110[184];

    v1 = a5;
    v2 = (void *)a2->f0x0_64;
    v3 = a2->f0xc_32;
    v4 = (uint8_t)v1 & 6;
    v5 = v4 == 0;
    sub_1455bdf60(((struct s_14001b020_1 *)(local_160)), v2, v3);
    if ((v5 & ((uint8_t)sub_144edd470() ^ 1)) != 0) {
        return 0;
    }
    v6 = *(uint64_u *)local_160;
    v7 = v3 & 0xf;
    v8 = ((struct s_1406fe490_32 *)(*(ptr_u *)(((char *)(v2)) + (uint64_t)(v3 >> 4) * 400 + v7 * 24 + 32)));
    if (v4 != 0 || *(uint8_t *)&g_1485684e8 == 1) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 26))(v8)   != 3) {
            VCALL(v8, 26)(v8);
        }
        v9 = v8->f0x14_32;
        if (((uint8_t)v1 & 2) != 0 && (v9 & 0x2000000) != 0) {
            return 0;
        }
        if ((v9 >> 18) & 1) {
            v10 = 1;
        } else if ((v9 >> 19) & 1) {
            v10 = ((uint8_t (*)(FD_ANYARGS))VCALL(v8, 35))(v8);
        } else {
            v10 = 0;
        }
        local_161 = 0;
        v11 = sub_1452c9660(v8, a3, a4, &local_161);
        v12 = v11;
        v13 = ((uint8_t)v1 & 0x20) == 0;
        if ((uint8_t)v11 != 0 && ((uint32_t)v1 & 6) == 0 && (v13 & (local_161 ^ 1)) == 0) {
            if (v10 != 0) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 35))(v8)   == 0) {
                    v14 = v8->f0x14_32;
                    if (((uint8_t)~v14 & 9) != 0) {
                        v15 = *(uint32_u *)&local_160[8];
                        v16 = *(uint64_u *)local_160;
                        *(uint32_u *)&local_130[8] = v15;
                        *(uint64_u *)local_130 = v16;
                        ((void (*)(FD_ANYARGS))sub_141ab0690)(a1, local_130, (uint8_t)((v14 >> 19) & 1), (uint8_t)v15);
                    } else {
                        v17 = *(uint32_u *)&local_160[8];
                        v18 = *(uint64_u *)local_160;
                        *(uint32_u *)&local_120[8] = v17;
                        *(uint64_u *)local_120 = v18;
                        ((void (*)(FD_ANYARGS))sub_143307c20)(a1, local_120, (uint8_t)((v14 >> 19) & 1), (uint8_t)v17);
                    }
                }
            }
            sub_14154ba50(((struct s_14019bbb0_0 *)(((char *)((void *)a1)) + 8)), ((struct s_1401807d0_0 *)(local_160)), 1);
            v19 = v8->f0x14_32;
            if (((uint8_t)v19 & 8) != 0) {
                *(ptr_u *)&local_160[24] = a3;
                v20 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                v21 = *(uint32_u *)&local_160[8];
                *(ptr_u *)&local_160[16] = a1;
                ((struct class_146209880 *)((struct class_146209880 *)local_110))->ctor();
                *(uint32_u *)&local_110[16] = 286;
                *(ptr_u *)local_110 = (void *)&g_1463f28c0;
                *(uint64_u *)&local_110[160] = v6;
                *(uint32_u *)&local_110[168] = v21;
                *(uint64_u *)&local_110[176] = v19;
                a3 = *(ptr_u *)&local_160[24];
                v20->vt->vf1(v20, local_110, 0);
                a1 = ((struct class_1463f1b30 *)(*(ptr_u *)&local_160[16]));
                ((struct class_146209880 *)((struct class_146209880 *)local_110))->dtor();
            }
            VCALL(v8, 32)(v8, 1);
            if ((v8->f0x15_8 & 4) == 0) {
                v22 = *(uint32_u *)&local_160[8];
                *(uint64_u *)local_140 = *(uint64_u *)local_160;
                *(uint32_u *)&local_140[8] = v22;
                sub_143307380(((struct s_143307380_0 *)(((char *)((void *)a1)) + 1176)), ((struct s_1401807d0_0 *)(local_140)));
            }
        }
    } else {
        v12 = 0;
    }
    if ((v8->f0x16_8 & 0x10) == 0) {
        return v12;
    }
    sub_14220f820(((struct s_1401807d0_0 *)(local_160)), a3, a4, v1);
    return v12;
}
