#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c588a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/system/system_14027f860.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6480.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140556360.h"
#include "americas/src/sub_story/game/system/system_140faf780.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de8000.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/audio/audio_145267140.h"
#include "americas/src/sub_story/game/peds/peds_14526ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_1452e40c0.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_140c588a0(struct s_140c588a0_0 *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    struct s_14013fb30_0 *v1;
    uint64_t v2, v3, v7, v8;
    uint8_t v4, v17;
    uint32_t v5, v10, v11, v12, v13;
    void *v6, *v9, *v15;
    struct s_140c588a0_32 *v14;
    struct s_140faf780_0 *v16;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_14013fb30_0 *)a5;
    if ((uint8_t)sub_140c589f0(a1, a2) == 0) {
        return 0;
    }
    v2 = (rbp & 0xffffffffffffff00) | 1;
    for (;;) {
        if ((uint8_t)sub_140c58a70(a1, (uint32_t)a2, a3) == 0) {
            return 0;
        }
        v3 = sub_140c58a00(a1->f0x30_32, v1);
        if (((uint8_t)v2 & (uint8_t)v3) != 1) {
            return v3;
        }
        v4 = a1->f0x15d_8;
        v5 = (v2 & 0xffffffffffffff00) | 1;
        if (v4 == 0) {
            return v5;
        }
        v6 = (void *)a1->f0x140_64;
        v7 = (uint32_t)v4 << 4;
        local_58 = (uint64_t)v6;
        v8 = 0;
        for (;;) {
            v9 = v6 + v8;
            v10 = *(uint32_u *)v9;
            if (v10 != 0) {
                v11 = *(uint32_u *)(v9 + 4);
                if (v11 != 0) {
                    v12 = *(uint32_u *)(v9 + 8);
                    local_4c = v12;
                    if (v12 != 0) {
                        v13 = *(uint32_u *)(v9 + 12);
                        local_50 = v13;
                        if (v13 != 0) {
                            v14 = *(ptr_u *)&g_149dc5d28;
                            v15 = (void *)sub_145267140(v14, v10, v11);
                            v16 = (struct s_140faf780_0 *)v14->f0x10_64;
                            v17 = v14->f0x88_8;
                            local_48 = (uint64_t)v15;
                            a1 = (struct s_140c588a0_0 *)sub_140faf780(v16, v17, v12, v13);
                            if (v15 != NULL && a1 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 4))(v15, a4, __noarg, v13)   != 0) break;
                            }
                        }
                    }
                }
            }
            v8 = v8 + 16;
            if (v7 == v8) {
                return v5;
            }
        }
        if ((uint8_t)sub_140c589f0(a1, (uint8_t)a2) != 0) {
            v2 = 0;
        } else {
            break;
        }
    }
    return 0;
}

int32_t sub_140c589f0(struct s_140c58b20_0 *a1, uint8_t a2)
{
    return sub_140c58b20(a1, a2);
}

int32_t sub_140c58a00(uint32_t a1, struct s_14013fb30_0 *a2)
{
    uint64_t rax;
    uint64_t v1, v4;
    uint32_t v2, v3;
    uint8_t local_20[9];

    if ((a1 & 0x408) != 0) {
        ((void (*)(FD_ANYARGS))sub_14013fb30)(a2, local_20, 0x780a7c02,   &v1);
        v2 = *(uint32_u *)local_20;
        if (v2 == 0) {
            v3 = (v1 & 0xffffffffffffff00) | 1;
        } else {
            *(uint64_u *)local_20 = 0;
            *(uint8_t *)&local_20[8] = 0;
            sub_14027f860(local_20, v2);
            v4 = sub_14526ac60(local_20);
            sub_144de8220(local_20);
            v3 = v4;
        }
    } else {
        v3 = (rax & 0xffffffffffffff00) | 1;
    }
    return v3;
}

int32_t sub_140c58a70(struct s_14046dc30_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rsi;
    void *v1;
    uint32_t v2, v3, v5;
    struct s_140c58a70_32 *v4;
    struct s_140c58b20_0 *v6;
    int32_t v7;

    v1 = (void *)sub_14046dc30(a1, a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    if (((int32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)   < 1) {
        return v2;
    }
    v3 = 0;
    for (;;) {
        v4 = (struct s_140c58a70_32 *)VCALL(v1, 5)(v1, v3);
        if (v4 == NULL) goto continue_b10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xbbc106f1)   == 0) goto continue_b10;
        v5 = v4->f0x8_32;
        if (v5 == 0) goto continue_b10;
        if (v4->f0x10_32 != 1) {
            v6 = (struct s_140c58b20_0 *)VCALL(a3, 5)(a3, v5);
            if (v6 != NULL) {
                if ((uint8_t)sub_140c589f0(v6, (uint8_t)a2) != 0) goto continue_b10;
            }
        }
        return 0;
    continue_b10:
        v7 = v3 + 1;
        if (v7 < ((int32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1)) {
            v3 = v7;
        } else {
            break;
        }
    }
    return v2;
}

int32_t sub_140c58b20(struct s_140c58b20_0 *a1, uint8_t a2)
{
    uint64_t rbx;
    uint16_t v1, v4, v6;
    uint8_t v2;
    struct s_140c58b20_34 *v3;
    void *v5;
    uint32_t v7;
    uint8_t local_49[1];
    uint8_t local_48[9];
    uint16_t local_3c;
    uint8_t local_38[21];
    uint64_t local_20;

    local_20 = (uint64_t)a1;
    sub_1452e42e0(a1, local_48, a2, 0xffffffff, local_49, &local_20);
    *(uint64_u *)local_38 = local_20;
    *(uint32_u *)&local_38[8] = 0xcf5665ac;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint16_u *)&local_48[4];
        v2 = *(uint8_t *)&local_48[6];
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint32_u *)&local_38[12] = *(uint32_u *)local_48;
        *(uint8_t *)&local_38[18] = v2;
        *(uint16_u *)&local_38[16] = v1;
        if (v3->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        v4 = *(uint16_u *)&local_48[4];
        *(uint32_u *)&local_38[12] = *(uint32_u *)local_48;
        *(uint16_u *)&local_38[16] = v4;
        *(uint8_t *)&local_38[18] = *(uint8_t *)&local_48[6];
    }
    v5 = (void *)(*(uint64_u *)&g_149e39e10 + 48);
    *(uint16_u *)&local_38[19] = *(uint16_u *)&local_48[7];
    sub_14050f9d0(v5, &local_3c, local_38);
    v6 = local_3c;
    if ((uint8_t)sub_144ddb170(v6) == 0) {
        v7 = (rbx & 0xffffffffffffff00) | (uint8_t)(((uint32_t)a1->f0x30_16 & 0x408) != 0);
    } else {
        v7 = (uint32_t)sub_14535e590(v6);
    }
    sub_144ea5460(&local_3c);
    return v7;
}
