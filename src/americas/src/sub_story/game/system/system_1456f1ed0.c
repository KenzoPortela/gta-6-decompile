#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f1ed0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/audio/audio_1404a4b10.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ccc00.h"
#include "americas/src/sub_story/game/renderer/renderer_140b70c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140b70d40.h"
#include "americas/src/sub_story/game/camera/camera_140b70d80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b71110.h"
#include "americas/src/sub_story/game/camera/camera_140b71170.h"
#include "americas/src/sub_story/game/camera/camera_14127cba0.h"
#include "americas/src/sub_story/game/camera/camera_143b648e0.h"
#include "americas/src/sub_story/game/camera/camera_143b6a930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/text/text_14547dbc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1456f1ed0(uint64_t a1, uint64_t a2, struct s_140b70d80_0 *a3)
{
    bool v1;
    uint8_t v2;
    uint32_t v3, v5, v8, v9, v12, v13, v19;
    uint64_t v4, v7, v10, v11, v15, v16, v17, v18, v22, v23, v26, v27, v28, v29;
    struct s_1456f1ed0_32 *v6;
    void *v14, *v20, *v24;
    struct s_1407ccc00_0 *v21, *v25;
    uint8_t local_17fc[20];
    uint32_t local_17e4;
    uint8_t local_17e0[17];
    uint8_t local_17c8[24];
    uint8_t local_17a8[1024];
    uint8_t local_1320[16];
    uint8_t local_1310[2400];
    uint8_t local_9b0[16];
    uint8_t local_9a0[2400];

    __chkstk();
    *(uint64_u *)&local_17fc[12] = a2;
    *(ptr_u *)&local_9b0[8] = local_9a0;
    *(uint64_u *)local_9b0 = 300;
    *(uint64_u *)&local_17fc[4] = a1;
    *(ptr_u *)&local_1320[8] = local_1310;
    *(uint64_u *)local_1320 = 300;
    *(ptr_u *)&local_17c8[16] = local_17a8;
    *(uint64_u *)local_17c8 = 8;
    *(uint64_u *)local_17a8 = 0x8080808080808080;
    *(uint64_u *)&local_17a8[8] = 0x8080808080808080;
    *(uint64_u *)&local_17a8[144] = 0x8080808080808080;
    *(uint64_u *)&local_17a8[152] = 0x8080808080808080;
    *(uint64_u *)&local_17a8[288] = 0x8080808080808080;
    *(uint64_u *)&local_17a8[296] = 0x8080808080808080;
    *(uint64_u *)&local_17a8[432] = 0x8080808080808080;
    *(uint64_u *)&local_17a8[440] = 0x8080808080808080;
    *(uint64_u *)&local_17a8[576] = 0x8080808080808080;
    *(uint64_u *)&local_17a8[584] = 0x8080808080808080;
    *(uint64_u *)&local_17a8[720] = 0x8080808080808080;
    *(uint64_u *)&local_17a8[728] = 0x8080808080808080;
    *(uint64_u *)&local_17a8[864] = 0x8080808080808080;
    *(uint64_u *)&local_17a8[872] = 0x8080808080808080;
    *(uint64_u *)&local_17a8[1008] = 0x8080808080808080;
    *(uint64_u *)&local_17a8[1016] = 0x8080808080808080;
    v1 = a3 == NULL;
    if (v1) {
        v2 = 0;
    } else {
        sub_140b70f40(a3, local_17e0);
        if (*(uint32_u *)local_17e0 == 0) {
            v2 = (uint8_t)sub_1456f2200(a3);
        } else {
            sub_140b70f40(a3, local_17fc);
            if (*(uint32_u *)local_17fc != 0xa7548a2) {
                v2 = 0;
            } else {
                v2 = (uint8_t)sub_1456f2200(a3);
            }
        }
    }
    v3 = *(uint32_u *)&g_149273594;
    if (v3 != 0) {
        v4 = 0;
        v5 = v3;
        do {
            v6 = (struct s_1456f1ed0_32 *)sub_1401a3430(*(uint32_u *)(g_149273598 + (v4 << 3)));
            if (v6 == NULL) goto continue_b14;
            v7 = v6->f0x0_64;
            *(uint32_u *)local_17fc = 0x3fffff;
            sub_1400bf810(v7, local_17fc, 0);
            v8 = *(uint32_u *)local_17fc & 0x3fffff;
            if ((uint32_t)sub_140b70c90(*(uint32_u *)local_17c8, *(uint64_u *)&local_17c8[16], v8 == 0x3fffff ? 0xffffffff : v8) == -1) {
                if (v1) {
                    v9 = v8;
                } else {
                    if ((uint8_t)sub_140b70d80(a3, v6) == 0) {
                        if (v2 == 0) {
                            v5 = *(uint32_u *)&g_149273594;
                            goto continue_b14;
                        }
                        v10 = (uint64_t)local_1320;
                        v11 = *(uint32_u *)local_17fc;
                        sub_140058f30(v10, v11);
                        v5 = *(uint32_u *)&g_149273594;
                        goto continue_b14;
                    }
                    v9 = *(uint32_u *)local_17fc & 0x3fffff;
                }
                v12 = v9 == 0x3fffff ? 0xffffffff : v9;
                local_17e4 = v12;
                sub_14127cba0(local_17c8, local_17e0, &local_17e4);
                v13 = *(uint32_u *)&local_17e0[12];
                v14 = *(ptr_u *)local_17e0;
                v15 = v13 & 0xf;
                v16 = v13 >> 4;
                if (*(uint8_t *)&local_17e0[16] != 1) {
                    *(uint8_t *)(v14 + v16 * 144 + (v15 << 3) + 20) = 1;
                    v17 = (uint64_t)local_9b0;
                    v18 = *(uint32_u *)local_17fc;
                } else {
                    *(uint32_u *)(v14 + v16 * 144 + (v15 << 3) + 16) = v12;
                    *(uint8_t *)(v14 + v16 * 144 + (v15 << 3) + 20) = 1;
                    v17 = (uint64_t)local_9b0;
                    v18 = *(uint32_u *)local_17fc;
                }
                sub_140058f30(v17, v18);
            }
            v5 = *(uint32_u *)&g_149273594;
        continue_b14:
            v4 = v4 + 1;
        } while (v4 < v5);
    }
    sub_1404a4b10(local_9b0, 4098);
    v19 = *(uint32_u *)&local_9b0[4];
    if (v19 == 0) {
        if (v2 == 0) {
            *(uint32_u *)*(uint64_u *)&local_17fc[4] = 0x3fffff;
        } else if (*(uint32_u *)&local_1320[4] == 0) {
            sub_143b65620(*(uint64_u *)&local_17fc[4], *(uint64_u *)&local_17fc[12]);
        } else {
            sub_1404a4b10(local_1320, 4098);
            v20 = *(ptr_u *)&local_17fc[4];
            v21 = *(ptr_u *)&local_17fc[12];
            v22 = (uint64_t)local_1320;
            v23 = *(uint32_u *)&local_1320[4];
            sub_140b71170(v20, v21, v22, v23);
        }
    } else {
        v24 = *(ptr_u *)&local_17fc[4];
        v25 = *(ptr_u *)&local_17fc[12];
        v26 = (uint64_t)local_9b0;
        v27 = v19;
        sub_140b71170(v24, v25, v26, v27);
    }
    sub_140b70d40(local_17c8);
    *(uint32_u *)&local_1320[4] = 0;
    v28 = *(uint64_u *)&local_1320[8];
    if ((uint64_t)local_1310 != v28 && v28 != 0) {
        sub_144d9c130(v28);
    }
    *(uint32_u *)&local_9b0[4] = 0;
    v29 = *(uint64_u *)&local_9b0[8];
    if ((uint64_t)local_9a0 != v29 && v29 != 0) {
        sub_144d9c130(v29);
    }
    return;
}

int8_t sub_1456f2200(struct s_1456f2200_0 *a1)
{
    void *v1;
    struct s_1456f2200_32 *v2;

    v1 = (void *)sub_144f921d0(a1->f0x1c_8, a1->f0x20_64);
    if (v1 != NULL) {
        v2 = (struct s_1456f2200_32 *)sub_140b71110(v1);
        if (v2 != NULL) {
            return v2->f0x28_8;
        }
    }
    v2 = (struct s_1456f2200_32 *)sub_14547dbc0(a1);
    if (v2 == NULL) {
        return 0;
    }
    return v2->f0x28_8;
}
