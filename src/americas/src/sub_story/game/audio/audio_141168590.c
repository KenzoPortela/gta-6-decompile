#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141168590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140057720.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/network/network_140302820.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145335be0.h"
#include "americas/src/sub_story/game/renderer/renderer_14552e9e0.h"

int32_t sub_141168590(struct s_141168590_0 *a1, uint64_t a2)
{
    uint64_t v1, v6, v10, v11, v12, v13;
    uint32_t v2, v3, v8;
    uint8_t v4, v5;
    struct s_141168590_32 *v7;
    void *v9;
    uint8_t local_90;
    uint8_t local_8f;
    uint8_t local_8e;
    uint8_t local_8d;
    uint8_t local_8c[28];
    uint8_t local_6c[4];
    uint8_t local_68[12];

    if ((uint8_t)sub_141168720(a1) == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (((uint32_t)28 >> (a1->f0x30_32 & 0x1f)) & 1) {
        sub_140302820(local_68, a2);
        v2 = *(uint32_u *)local_68;
    } else {
        v2 = 0;
    }
    sub_14552e9e0(a2, &local_8d, &local_8e);
    *(uint64_u *)&local_8c[20] = sub_144e258f0(a1);
    sub_145335be0(local_68, a1);
    v3 = *(uint32_u *)&local_68[8];
    *(uint64_u *)&local_8c[12] = v3;
    if (v3 == 0) {
        v1 = 0;
    } else {
        v4 = local_8e & 1;
        v5 = local_8d & 1;
        *(uint64_u *)&local_8c[4] = *(uint64_u *)local_68;
        local_8f = v4;
        local_90 = v5;
        v6 = 0;
        v1 = 1;
        do {
            v7 = *(ptr_u *)(*(uint64_u *)&local_8c[4] + (v6 << 3));
            v8 = v7->f0x2c_32;
            if (v8 == 0) goto continue_b10;
            v9 = (void *)v7->f0x30_64;
            v10 = (uint64_t)v8 << 6;
            v11 = 0;
            do {
                v12 = (uint64_t)v9 + v11 + 36;
                sub_140057720(*(uint64_u *)&local_8c[20], *(uint32_u *)v12, local_8c, local_6c);
                if ((uint8_t)sub_141749250((__clobbered_rcx & 0xffffffffffffff00) | v7->f0x38_8, a1, v2, *(uint32_u *)v12, local_90, local_8f, 0.0f >= *(float_u *)local_8c, 0) != 0 && (v7->f0x39_8 & 1) != 0) {
                    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
                }
                v11 = v11 + 64;
            } while (v10 != v11);
        continue_b10:
            v6 = v6 + 1;
            v13 = *(uint64_u *)&local_8c[12];
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v6 < v13);
        } while (v6 != v13);
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int8_t sub_141168720(struct s_141168720_0 *a1)
{
    void *v1, *v2;
    struct s_141168720_32 *v3;

    v1 = (void *)a1->f0x20_64;
    v2 = (void *)sub_144e3bfa0(a1);
    v3 = (struct s_141168720_32 *)sub_144e8f430(v2, *(uint32_u *)&g_1499f7794);
    if (v3 == NULL) {
        v3 = (struct s_141168720_32 *)sub_144e8f430(v1 + 16, *(uint32_u *)&g_1499f775c);
        if (v3 == NULL) {
            return 0;
        }
    }
    return v3->f0x48_8;
}
