#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144ec8070.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400ea7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143253de0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8200.h"

int32_t sub_144ec8070(struct s_144ec8070_0 *a1, uint8_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4, v5;

    if ((a2 & 1) != 0) {
        v1 = a1->f0x18_16;
        if (v1 != 0) {
            v3 = (uint64_t)v1 - 1;
            v2 = (void *)a1->f0x10_64;
            v4 = 0;
            for (;;) {
                v5 = sub_144ec80c0(*(uint64_u *)(v2 + (v4 << 3)), a2);
                if (((v3 == v4) | (uint8_t)v5) == 1) {
                    return v5;
                }
                v4 = v4 + 1;
            }
        }
    }
    return 0;
}

int8_t sub_144ec80c0(struct s_144ec80c0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((a2 & 1) != 0 && (*(uint32_u *)(*(uint64_u *)&g_148420a48 + ((uint32_t)((uint64_t)*(uint16_u *)(a1->f0x0_64 + 3348) * 3) << 4)) & 0x1c) == 16), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144ec8110(a1) == 0), 1)) {
            v1 = sub_144ec8180(a1);
            return (uint8_t)v1 ^ 1;
        }
    }
    return 0;
}

int8_t sub_144ec8110(struct s_144ec8110_0 *a1)
{
    uint8_t v1;
    struct s_144ec8110_32 *v2;
    void *v3;
    uint64_t v4;

    v1 = *(uint8_t *)&g_147b9a44f;
    if (v1 != 0) {
        v2 = (struct s_144ec8110_32 *)a1->f0x0_64;
        if (v2->f0xd10_32 == 0x7f3a6aa9) {
            v3 = (void *)v2->f0xc88_64;
            v4 = *(uint64_u *)(v2->f0x0_64 + 80) + ((uint32_t)v1 << 4);
            return (uint8_t)f32_to_i64_trunc(*(float_u *)(*(uint64_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v4 - 8) << 3)) + *(uint16_u *)(v3 + (uint64_t)*(uint16_u *)v3 * 24 + (uint64_t)*(uint16_u *)(v4 - 6) * 24 + 12))) & 1;
        }
    }
    return 0;
}

int8_t sub_144ec8180(struct s_144ec8180_0 *a1)
{
    uint8_t v1, v3;
    struct s_144ec8180_32 *v2;
    void *v4, *v6;
    uint64_t v5;

    if ((uint8_t)sub_144ec8200(a1) == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_144ec8180_32 *)a1->f0x0_64;
        if (v2->f0xd10_32 != 0x7f3a6aa9) {
            v1 = 0;
        } else {
            v3 = *(uint8_t *)&g_147b9a445;
            if (v3 == 0) {
                v1 = 0;
            } else {
                v4 = (void *)v2->f0xc88_64;
                v5 = *(uint64_u *)(v2->f0x0_64 + 80) + ((uint32_t)v3 << 4);
                v6 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)*(uint16_u *)(v5 - 8) << 3));
                v1 = *(uint32_u *)(v6 + *(uint16_u *)(v4 + (uint64_t)*(uint16_u *)v4 * 24 + (uint64_t)*(uint16_u *)(v5 - 6) * 24 + 12)) != 0;
            }
        }
    }
    return v1;
}
