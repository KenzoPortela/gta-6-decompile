#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1426cf2a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/peds/peds_140239c10.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ad80.h"
#include "americas/src/sub_story/game/script/script_141f9a660.h"
#include "americas/src/sub_story/game/camera/camera_14542c280.h"

int8_t sub_1426cf2a0(struct s_1426cf2a0_0 *a1, struct s_1426cf2a0_1 *a2)
{
    void *v1, *v9, *v11, *v12;
    uint64_t v2, v5, v6, v8, v10;
    struct s_1426cf2a0_33 *v3;
    int32_t v4;
    struct s_1426cf2a0_34 *v7;
    struct s_1426cf2a0_32 *v13;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_140b2ad80(a2->f0x8_64, v1, a1->f0x10_64) != 0) {
            sub_14542c280(a1, 0);
            v2 = a1->f0x10_64 + 4;
            *(uint8_t *)v2 = *(uint8_t *)v2 & 0xfe;
        }
    }
    if (a1->f0x18_8 == 0) {
        return ((a1->f0x8_64 != 0) | 0) & 1;
    }
    a1->f0x18_8 = 0;
    v3 = *(ptr_u *)&g_14a951458;
    v4 = v3->f0x294_32;
    if (v4 < 1) {
        return ((a1->f0x8_64 != 0) | 0) & 1;
    }
    v5 = (int64_t)v4 << 7;
    v6 = a2->f0x8_64 & 0xfffffffffffffff0;
    v7 = *(ptr_u *)&g_14abb6918;
    v8 = 0;
    do {
        v9 = (void *)v3 + v8;
        v10 = *(uint64_u *)(v9 + 736) + ((uint64_t)(uint32_t)((v6 - v7->f0x0_64) / v7->f0x8_32) << 3);
        v11 = (void *)(v10 + 8);
        if (*(uint32_u *)(v6 + 156) != *(uint32_u *)v11) goto continue_b11;
        v12 = (void *)(v10 + 12);
        if ((*(uint8_t *)v12 & 4) == 0) goto continue_b11;
        v13 = (struct s_1426cf2a0_32 *)sub_140b2ad80(a2->f0x8_64, *(uint64_u *)(v9 + 744), v11);
        v7 = *(ptr_u *)&g_14abb6918;
        if ((uint8_t)(uint64_t)v13 == 0) {
            a1->f0x18_8 = a1->f0x18_8 + 1;
        } else {
            *(uint8_t *)v12 = *(uint8_t *)v12 & 0xfb;
        }
    continue_b11:
        v8 = v8 + 128;
    } while (v5 != v8);
    return ((a1->f0x8_64 != 0) | (a1->f0x18_8 != 0)) & 1;
}
