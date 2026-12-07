#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1433ccb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/peds/peds_140b9e800.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/audio/audio_141163170.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/camera/camera_1433ccf20.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e5a10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e3a20.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"

int32_t sub_1433ccb10(struct class_1463fc300 *a1)
{
    uint64_t rsi;
    uint32_t v1, v5, v7;
    struct s_1433ccb10_32 *v2;
    void *v3;
    struct s_1433ccb10_33 *v4;
    struct s_1433ccb10_34 *v6;
    struct s_140b9f0b0_0 *v8;
    uint64_t v9, v10, v13, v14;
    struct s_1433ccb10_35 *v11;
    struct s_1433ccb10_36 *v12;
    uint8_t local_388[128];
    uint8_t local_2e8[128];
    uint8_t local_240[258];
    uint8_t local_138[258];

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a1->f0x59f_8 & 2) != 0) {
        return v1;
    }
    v2 = (struct s_1433ccb10_32 *)sub_1454c5750(((struct s_140321750_0 *)(a1)));
    if (v2 == NULL) {
        return v1;
    }
    v3 = (void *)((struct class_1463fbe50 *)((struct class_1463fbe50 *)a1))->vf67(0);
    *(uint16_u *)local_138 = 0;
    *(uint8_t *)&local_138[2] = 1;
    *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_138[72] = 0;
    *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_138[112] = 0;
    *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_388))->ctor(((struct s_1453576a0_0 *)(local_138)));
    sub_140e3bba0(a1, ((struct s_140e3bba0_1 *)(local_138)));
    if (v3 != NULL && (a1->f0x19c_8 & 8) != 0) {
        if ((uint8_t)sub_1433e5a10(v3, ((struct s_14006d100_32 *)(v2))) != 0) {
            v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14ab7f648));
            v5 = (uint32_t)(((uint64_t)v3 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            *(uint32_u *)local_2e8 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
            *(ptr_u *)local_240 = local_2e8;
            *(ptr_u *)&local_240[8] = (void *)sub_1433ccf20;
            *(ptr_u *)&local_240[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_240[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_240)));
        }
    }
    if (a1->f0x5b0_32 == -1) {
        if ((uint8_t)sub_140fa97a0(((struct s_1400cacd0_33 *)(v2)), ((struct s_140b9e800_0 *)(local_138)), __noarg) == 0) goto L_b10;
    }
    if ((uint8_t)sub_141163370(v2, v3, ((struct s_140b9e800_0 *)(local_138))) != 0 || (a1->f0x59b_8 & 4) != 0) {
        if (a1->f0x4c8_64 != 0 && a1->f0x5b0_32 != -1 && (a1->f0x599_8 & 1) == 0) {
            if ((a1->f0x19c_8 & 8) != 0) {
                *(uint16_u *)local_240 = 0;
                *(uint8_t *)&local_240[2] = 1;
                *(v256_u *)&local_240[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_240[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_240[72] = 0;
                *(v256_u *)&local_240[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_240[112] = 0;
                *(v256_u *)&local_240[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_240[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_240[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_240[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_240[226] = v256(0, 0, 0, 0);
                ((struct class_146713e68 *)((struct class_146713e68 *)local_2e8))->ctor(((struct s_1453576a0_0 *)(local_240)));
                sub_140e3bba0(a1, ((struct s_140e3bba0_1 *)(local_240)));
                *(uint8_t *)local_240 = *(uint8_t *)local_240 & 0xfd;
                v6 = (struct s_1433ccb10_34 *)a1->f0x4c8_64;
                if (v6 != NULL) {
                    v7 = a1->f0x5b0_32;
                    if (v7 < v6->f0x10_16) {
                        v8 = ((struct s_140b9f0b0_0 *)(*(ptr_u *)(v6->f0x8_64 + ((uint64_t)v7 << 3))));
                        if (v8 != NULL) {
                            if ((uint8_t)sub_140b9f0b0(v8, ((struct s_140b9e800_0 *)(local_240))) != 0) {
                                a1->f0x19c_8 = a1->f0x19c_8 & 0xf7;
                            }
                        }
                    }
                }
                *(ptr_u *)local_2e8 = (void *)&g_146713e68;
                *(uint32_u *)&local_2e8[116] = 0;
                v9 = *(uint64_u *)&local_2e8[120];
                if (v9 != 0) {
                    sub_144d9c130(v9);
                }
            }
        }
        sub_140e3f740(((struct s_140321750_0 *)(a1)));
        v10 = a1->f0x598_64;
        if (!((v10 >> 8) & 1)) {
            v11 = (struct s_1433ccb10_35 *)a1->f0x740_64;
            if (v11 != NULL) {
                if (v11->f0x308_8 == 1 && (v11->f0x309_8 & 1) == 0) {
                    v12 = (struct s_1433ccb10_36 *)v11->f0x4a0_64;
                    if (v12 == NULL || v12->f0x14_32 == 0) goto L_1433cce36;
                }
                a1->f0x19c_8 = a1->f0x19c_8 & 0xf7;
                goto L_1433cce4f;
            }
        }
    L_1433cce36:
        if (((uint8_t)v10 & 0x40) == 0 && (v2->f0x30_32 & 0x800000) != 0) {
            a1->f0x598_64 = v10 | 0x40;
        }
    L_1433cce4f:
        *(ptr_u *)local_388 = (void *)&g_146713e68;
        *(uint32_u *)&local_388[116] = 0;
        v13 = *(uint64_u *)&local_388[120];
        if (v13 == 0) {
            return v1;
        }
        sub_144d9c130(v13);
        return v1;
    }
L_b10:
    *(ptr_u *)local_388 = (void *)&g_146713e68;
    *(uint32_u *)&local_388[116] = 0;
    v14 = *(uint64_u *)&local_388[120];
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    return 0;
}
