#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141cf4740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140abf6f0.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/audio/audio_141ad8510.h"
#include "americas/src/sub_story/game/peds/peds_1427717f0.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142b1eee0.h"
#include "americas/src/sub_story/game/camera/camera_14384aa10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void sub_141cf4740(struct s_141cf4740_0 *a1, struct s_145123680_0 *a2, uint64_t a3)
{
    uint32_t v1, v4, v6, v7, v8;
    uint64_t v2, v3, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    struct s_141cf4740_32 *v5;
    void *v9, *v10;
    uint8_t local_2c0[16];
    uint32_t local_2ac;
    uint8_t local_2a8[32];
    uint8_t local_280[40];
    uint8_t local_258[272];
    uint8_t local_148[15];
    uint8_t local_139[265];

    if (a2 != NULL) {
        if ((uint8_t)sub_145123680(a2) == 0) {
            return;
        }
        a3 = __clobbered_r8;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v1) == 0) {
        return;
    }
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 146) & 2) != 0 || (*(uint8_t *)(v2 + 286) & 2) != 0) {
            return;
        }
    }
    v3 = sub_1450a16e0(v1);
    if (v3 != 0) {
        if ((uint8_t)sub_140abf950(v3) != 0) {
            sub_141ad8d40(&local_2ac, local_148, 2);
            v4 = local_2ac;
            if ((uint16_t)v4 == 0xffff) {
                return;
            }
            if ((uint8_t)sub_141ad8a60(a1, v4) == 0) {
                sub_141ad8a70(v4);
                return;
            }
            *(uint32_u *)&local_2c0[4] = 0;
            *(uint64_u *)&local_2c0[8] = sub_144d9c140(4, 20);
            *(uint32_u *)local_2c0 = 1;
            if ((uint8_t)sub_141ad8ab0(v4, 0xbcc9a791, local_2c0) != 0) {
                sub_142772770(v4, a1, 0, 0, 0, 0);
                v5 = *(ptr_u *)&g_14abb6918;
                v6 = *(uint32_u *)&local_2c0[4];
                v7 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_280[32] = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                *(uint32_u *)&local_280[36] = v4;
                *(uint128_u *)local_258 = 0;
                if (v6 == 0) {
                    v8 = 0;
                    v9 = NULL;
                } else {
                    v10 = *(ptr_u *)&local_2c0[8];
                    v11 = ((uint64_t)v6 << 2) + ((uint64_t)v6 << 4);
                    sub_142b21030(local_258, v6);
                    v9 = *(ptr_u *)&local_258[8];
                    memcpy(v9, v10, v11);
                    v8 = v6;
                }
                v12 = (uint64_t)local_139 & 0xfffffffffffffff0;
                if (v12 != 0) {
                    *(uint32_u *)v12 = *(uint32_u *)&local_280[32];
                    *(uint32_u *)(v12 + 4) = *(uint32_u *)&local_280[36];
                    v13 = v12 + 8;
                    *(uint128_u *)v13 = 0;
                    if (v8 != 0) {
                        v14 = v8;
                        v15 = (v14 << 2) + (v14 << 4);
                        sub_142b21030(v13, v8);
                        memcpy(*(uint64_u *)(v12 + 16), v9, v15);
                        *(uint32_u *)(v12 + 12) = v8;
                    }
                }
                *(ptr_u *)&local_139[241] = (void *)sub_143850750;
                *(ptr_u *)&local_139[249] = (void *)sub_1438508c0;
                *(ptr_u *)&local_139[257] = (void *)sub_14107ad00;
                if (v9 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 192);
                }
                v16 = (uint64_t)&local_258[7] & 0xfffffffffffffff0;
                if (v16 != 0) {
                    *(uint32_u *)v16 = v4;
                }
                *(uint64_u *)local_280 = v16;
                *(ptr_u *)&local_258[248] = (void *)sub_142772130;
                *(ptr_u *)&local_280[8] = (void *)sub_142772130;
                v17 = *(uint64_u *)&local_139[241];
                *(ptr_u *)&local_258[256] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_280[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_258[264] = (void *)sub_140004380;
                *(ptr_u *)&local_280[24] = (void *)sub_140004380;
                if (v17 == 0) {
                    *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
                } else {
                    v18 = *(uint64_u *)&local_139[257];
                    if (v18 == 0) {
                        *(uint64_u *)local_2a8 = 0;
                        *(uint64_u *)&local_2a8[8] = *(uint64_u *)v12;
                        *(uint128_u *)&local_2a8[16] = 0;
                    } else {
                        v19 = *(uint64_u *)&local_139[249];
                        *(uint64_u *)local_2a8 = v12;
                        *(uint64_u *)&local_2a8[8] = v17;
                        *(uint64_u *)&local_2a8[16] = v19;
                        *(uint64_u *)&local_2a8[24] = v18;
                    }
                }
                sub_1427993d0(v4, 1, local_2a8, local_280);
                v20 = *(uint64_u *)&local_258[264];
                if (v20 != 0) {
                    ((fn_t)v20)(v16);
                }
                v21 = *(uint64_u *)&local_139[257];
                if (v21 != 0) {
                    ((fn_t)v21)(v12);
                }
                *(uint32_u *)&local_2c0[4] = 0;
                v22 = *(uint64_u *)&local_2c0[8];
                if (v22 == 0) {
                    return;
                }
                sub_144d9c130(v22);
                return;
            }
            *(uint32_u *)&local_2c0[4] = 0;
            v23 = *(uint64_u *)&local_2c0[8];
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            sub_141ad8a70(v4);
            return;
        }
        a3 = __clobbered_r8;
    }
    sub_1427ab6c0(v1, 0xbcc9a791, (a3 & 0xffffffffffffff00) | 1, 0, 0);
    return;
}
