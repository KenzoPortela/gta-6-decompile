#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14517db20.h"
#include "americas/src/sub_story/game/audio/audio_140090d20.h"
#include "americas/src/sub_story/game/camera/camera_14013c6e0.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/peds/peds_140f56c20.h"
#include "americas/src/sub_story/game/network/network_143b273a0.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/physics/physics_14517d9b0.h"

void sub_14517db20(void)
{
    uint32_t v1, v6, v8, v10, v12, v15, v20;
    void *v2, *v4, *v9, *v11, *v16;
    uint64_t v3, v5, v7, v17, v18, v21, v22;
    int64_t v13;
    struct s_14517db20_33 *v14;
    struct s_14517db20_34 *v19;

    v1 = *(uint32_u *)&g_14927f8ec;
    *(uint32_u *)&g_14927f914 = 0;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14927f8f0;
        v3 = (uint64_t)v1 << 3;
        v4 = v2 + v3;
        v5 = 0;
        v6 = 0;
        do {
            v7 = v5 + 8;
            v8 = v6 + *(uint32_u *)(*(uint64_u *)(v2 + v5) + 260);
            v5 = v7;
            v6 = v8;
        } while (v3 != v5);
        *(uint8_t *)&g_14927f920 = 0;
        if ((int32_t)v8 < 1) {
            return;
        }
        *(uint32_u *)&g_14927f9b4 = 0;
        *(uint32_u *)&g_14927f9b8 = 0;
        if (*(uint32_u *)&g_14927f910 < v8) {
            v9 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v10 = *(uint32_u *)&g_14927f914;
            v11 = *(ptr_u *)&g_14927f918;
            if (v10 != 0) {
                memcpy(v9, v11, (uint64_t)v10 << 3);
            }
            if (v11 != NULL) {
                sub_144d9c130(v11);
            }
            v12 = *(uint32_u *)&g_14927f8ec;
            *(ptr_u *)&g_14927f918 = v9;
            *(uint32_u *)&g_14927f910 = v8;
            if (v12 == 0) {
                v13 = *(uint32_u *)&g_14927f914;
                sub_1402ae060(v9, v9 + (v13 << 3), v13); return;
            }
            v2 = *(ptr_u *)&g_14927f8f0;
            v4 = v2 + ((uint64_t)v12 << 3);
        }
        do {
            v14 = *(ptr_u *)v2;
            v15 = v14->f0x104_32;
            if (v15 == 0) goto continue_b13;
            v16 = (void *)v14->f0x108_64;
            v17 = (uint64_t)v15 << 3;
            v18 = 0;
            do {
                v19 = *(ptr_u *)(v16 + v18);
                if (v19 == NULL) goto continue_b7;
                v20 = *(uint32_u *)&g_14927f914;
                v21 = *(uint64_u *)&g_14927f918;
                *(uint32_u *)&g_14927f914 = v20 + 1;
                *(ptr_u *)(v21 + ((uint64_t)v20 << 3)) = v19;
                if (*(uint8_t *)&g_14927f920 == 0) {
                    v22 = sub_14517dcf0(v19);
                } else {
                    v22 = (v21 & 0xffffffffffffff00) | 1;
                }
                *(uint8_t *)&g_14927f920 = v22;
                *(uint32_u *)&g_14927f9b4 = *(uint32_u *)&g_14927f9b4 + v19->f0xec_32;
                if (v19->f0x180_8 == 1) {
                    *(uint32_u *)&g_14927f9b8 = *(uint32_u *)&g_14927f9b8 + v19->f0xd4_32;
                }
            continue_b7:
                v18 = v18 + 8;
            } while (v17 != v18);
        continue_b13:
            v2 = v2 + 8;
        } while (v2 != v4);
        v9 = *(ptr_u *)&g_14927f918;
        v13 = *(uint32_u *)&g_14927f914;
        sub_1402ae060(v9, v9 + (v13 << 3), v13); return;
    }
    *(uint8_t *)&g_14927f920 = 0;
    return;
}

int32_t sub_14517dcf0(struct s_14517dcf0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v6;
    struct s_144eba550_0 *v7;

    v1 = a1->f0x8_32;
    if ((uint8_t)sub_144eba530(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_14517dd70(((uint64_t)v1 & 0xffffffffffffff00) | a1->f0x161_8) != 0) {
        return 0;
    }
    v2 = a1->f0x5c_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == 0) {
        return v3;
    }
    v4 = (void *)a1->f0x60_64;
    v5 = (uint64_t)v2 << 3;
    v6 = 0;
    do {
        v7 = *(ptr_u *)(v4 + v6);
        if ((uint8_t)sub_144eba570(v7) != 0) {
            if ((uint8_t)sub_144eba550(v7) == 0) {
                return 0;
            }
        }
        v6 = v6 + 8;
    } while (v5 != v6);
    return v3;
}

int8_t sub_14517dd70(uint8_t a1)
{
    return a1 & *(uint8_t *)&g_14927f938 & 1;
}
