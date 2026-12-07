#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1415443f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/network/network_14120e120.h"
#include "americas/src/sub_story/game/text/text_141544610.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/camera/camera_144ef6800.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/network/network_1452da600.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

int32_t sub_1415443f0(struct s_1415443f0_0 *a1, struct s_1415443f0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7, v8;
    int32_t v2;
    uint64_t v6, v10;
    void *v9;
    uint8_t v11;
    uint8_t local_70[16];
    uint8_t local_50[36];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_70)), 0xa8dcf2da);
    *(uint64_u *)&local_50[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_50[16] = 0;
    *(ptr_u *)local_50 = (void *)&g_1463974a0;
    *(uint32_u *)&local_50[32] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_70)), ((struct s_145334830_2 *)(local_50))) == 0) {
        v1 = 1;
    } else {
        v1 = *(uint32_u *)&local_50[32];
    }
    v2 = a1->f0x11a0_32;
    ((struct class_146300e48 *)((struct class_146300e48 *)local_50))->ctor_18();
    if ((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_50))) == 0) {
        ((struct class_146300e48 *)((struct class_146300e48 *)local_70))->ctor_10();
        if ((uint8_t)sub_14550c740(a1, ((struct s_140050480_35 *)(local_70))) == 0) {
            v3 = v1;
        } else if (*(uint32_u *)(*(uint64_u *)&local_70[8] + 32) == 1) {
            if ((a1->f0x11cb_8 & 2) == 0) {
                v3 = v2;
            } else {
                v4 = a1->f0x338_32;
                if (*(uint32_u *)((v4 < a1->f0x330_16 ? (uint64_t)v4 * 20 + a1->f0x328_64 : 0) + 12) == 0) {
                    v3 = v2;
                } else if (a2 == NULL) {
                    v3 = v1;
                } else if (a2->f0x30_8 != 3) {
                    v3 = v1;
                } else {
                    v5 = a2->f0x9c_32;
                    if ((uint8_t)sub_144e238f0(v5) == 0) {
                        v3 = v1;
                    } else {
                        v6 = sub_144f3aef0(v5);
                        if (v6 == 0) {
                            v3 = v1;
                        } else {
                            v7 = (uint32_t)sub_1450e52e0(((void *)(v6 + 16)), 152);
                            v3 = v7 == 0 ? v1 : (*(uint32_u *)&g_14abbef40 - v7 < 0x2711 ? (uint32_t)v2 : v1);
                        }
                    }
                }
            }
        } else {
            v3 = v1;
        }
    } else {
        v3 = v2;
    }
    if (a2 == NULL || a2->f0x30_8 != 3) {
        return v3;
    }
    v8 = a2->f0x9c_32;
    v9 = (void *)sub_144f3a1d0(v8);
    if (v9 != NULL) {
        if ((uint8_t)sub_141544600(v9) != 0) {
            return v2;
        }
        if ((uint8_t)sub_144ef6800(v8, 1) != 0) {
            return v2;
        }
    }
    if ((int32_t)v3 >= v2) {
        return v3;
    }
    if ((uint8_t)sub_144e238f0(v8) != 0) {
        return v3;
    }
    v10 = sub_144ef6280(v8);
    if (v10 == 0) {
        v11 = 1;
    } else if ((*(uint8_t *)(v10 + 69) & 1) != 0) {
        v11 = 0;
    } else {
        v11 = (*(uint8_t *)(v10 + 209) & 1) == 0;
    }
    return v3 << (v11 & 0x1f);
}

int8_t sub_141544600(void *a1)
{
    return sub_1452da600(a1, 1);
}
