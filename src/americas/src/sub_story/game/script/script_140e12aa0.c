#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140e12aa0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_1400f25f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2970.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/audio/audio_144f838b0.h"
#include "americas/src/sub_story/game/audio/audio_144f83d90.h"
#include "americas/src/sub_story/game/audio/audio_144f83f30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void sub_140e12aa0(struct s_140e12aa0_0 *a1)
{
    uint32_t v1, v10, v12, v13;
    void *v2, *v4, *v6, *v7, *v8, *v9, *v11;
    uint64_t v3, v5;
    uint32_t local_44;

    a1->f0xc_32 = 0;
    v1 = a1->f0x448_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x450_64;
        v3 = (uint64_t)v1 * 2448 + (uint64_t)v2;
        v4 = v2 + 40;
        for (;;) {
            v5 = 0;
            v6 = v4;
            do {
                v7 = v2 + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b8;
                *(uint8_t *)v7 = 128;
                *(uint32_u *)(v6 - 12) = 0;
                v8 = v6 - 8;
                v9 = *(ptr_u *)v8;
                if (((v9 == NULL) | (v6 == v9)) == 0) {
                    sub_144d9c130(v9);
                }
                *(uint32_u *)(v6 - 16) = 16;
                *(uint64_u *)v8 = 0;
            continue_b8:
                v5 = v5 + 1;
                v6 = v6 + 152;
            } while (v5 != 16);
            v2 = v2 + 2448;
            v4 = v4 + 2448;
            if ((uint64_t)v2 == v3) break;
        }
    }
    a1->f0x44c_32 = 0;
    a1->f0x46c_32 = 0;
    sub_140e12bf0((void *)a1 + 24);
    sub_144f83d90((void *)a1 + 1112);
    if (*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1760) != 1) {
        return;
    }
    a1->f0x2cc_32 = 0;
    a1->f0x2dc_32 = 0;
    v10 = a1->f0x41c_32;
    if (v10 == 0) {
        sub_144f83a10(a1);
        return;
    }
    v11 = (void *)a1->f0x420_64;
    v12 = v10;
    for (;;) {
        if (*(uint32_u *)v11 != -1) {
            sub_144e089a0(&local_44);
            v13 = v12 - 1;
            *(uint32_u *)v11 = local_44;
            a1->f0x41c_32 = v13;
            v12 = v13;
        }
        v11 = v11 + 4;
        if (v12 == 0) break;
    }
    sub_144f83a10(a1);
    return;
}

void sub_140e12bf0(struct s_140e12bf0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_1400f2a60_0 *v5;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                sub_1400f2a60(v5);
                if ((uint8_t)sub_144eca830(&g_149fee680, v5) == 0) {
                    sub_140093420(sub_144fc99c0(0, 0), v5);
                } else {
                    sub_144eca860(&g_149fee680, v5);
                }
            }
            v4 = v4 + 8;
            if (v3 == v4) break;
        }
    }
    a1->f0x4_32 = 0;
    sub_1400f25f0((void *)a1 + 240);
    if ((uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 566)) != 0) {
        sub_144f83f30((void *)a1 + 16, 1);
    }
    a1->f0x2a8_8 = 0;
    return;
}
