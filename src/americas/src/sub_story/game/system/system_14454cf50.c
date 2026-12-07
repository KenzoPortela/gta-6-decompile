#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14454cf50.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffe200.h"
#include "americas/src/sub_story/game/network/network_145086440.h"

uint64_t sub_14454cf50(struct s_144ffe200_0 *a1, uint32_t a2, uint8_t a3)
{
    int32_t v1;
    uint64_t v2, v3, v6, v7;
    struct s_14454cf50_33 *v4;
    struct s_144dd3550_0 *v5;
    struct s_14454cf50_32 *v8;
    struct s_144dd3550_0 *v9;
    struct s_144dd3550_0 *v10;
    uint8_t local_278[44];
    uint32_t local_24c;
    uint8_t local_248[536];

    *(uint32_u *)&local_248[512] = 0;
    *(uint128_u *)&local_248[520] = 0;
    sub_144ffe200(a1, local_248);
    v1 = *(uint32_u *)&local_248[512];
    if (v1 == 0) {
        return 0;
    }
    v2 = (int64_t)v1 << 3;
    if (a3 == 0) {
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(local_278 + v3 + 48);
            if (v4->f0x0_32 == a2) {
                v5 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                sub_144dd3330(v4->f0x4_32, &local_24c);
                v6 = sub_144dd3550(v5, local_24c, 10);
                if (v6 != 0) {
                    return v6;
                }
            }
            v3 = v3 + 8;
            if (v2 == v3) {
                return 0;
            }
        }
    } else {
        v7 = 0;
    }
    do {
        v8 = *(ptr_u *)(local_278 + v7 + 48);
        if (v8->f0x0_32 != a2) goto continue_b5;
        v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v8->f0x8_32, &local_24c);
        v6 = sub_144dd3550(v9, local_24c, 10);
        if (v6 != 0) {
            return v6;
        }
        v10 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(v8->f0x4_32, &local_24c);
        v6 = sub_144dd3550(v10, local_24c, 10);
        if (v6 != 0) {
            return v6;
        }
    continue_b5:
        v7 = v7 + 8;
    } while (v2 != v7);
    return 0;
}

void *sub_14454d070(struct s_14454d070_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_144ffe200_0 *v1;
    void *v2;
    struct s_144ffe200_0 *v3;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    if ((uint32_t)sub_144e66270(a1->f0x74_32) != 0) {
        v1 = (struct s_144ffe200_0 *)sub_145086440(a1->f0x74_32, local_20, 299);
        if (v1 != NULL) {
            v2 = (void *)sub_14454cf50(v1, a2, a3);
            if (v2 != NULL) {
                return v2;
            }
        }
    }
    if ((uint32_t)sub_144e66270(a1->f0x70_32) != 0) {
        v3 = (struct s_144ffe200_0 *)sub_145086440(a1->f0x70_32, local_1c, 299);
        if (v3 != NULL) {
            return sub_14454cf50(v3, a2, a3);
        }
    }
    return NULL;
}
