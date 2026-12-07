#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d4010.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e350.h"
#include "americas/src/sub_story/game/frontend/frontend_140b81700.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"

uint64_t sub_1414d4010(struct s_1414d4010_0 *a1, uint32_t a2, struct s_1414d4190_0 *a3)
{
    uint32_t v1, v8, v9, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v11, v13, v15;
    uint8_t v6;
    struct s_1414d4010_32 *v7;
    bool v16;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(v2 + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = v2 + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    v5 = (uint64_t)((a2 >> 17) & 0x1f) * 568;
    v6 = *(uint8_t *)(g_14abbf40a + v5);
    if (v6 != 255) {
        *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v5) + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)(g_14abbf3c4 + v5) + v6) << 1)) = 0xffff;
    }
    v4 = sub_144f21090(a3, 34);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_1414d4190(a3);
    v7 = *(ptr_u *)&g_1499aaef0;
    v8 = ((uint64_t)a3 - v7->f0x0_64) / v7->f0x8_32;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
    v11 = v7->f0x20_64;
    v10 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
    v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    v13 = v10 & 0x1ffff;
    v14 = v10 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v11 & 0x1ffff) | v14;
        v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v11, ((v11 & 0xffffffff00000000) | v13) + 0x100000000);
        v16 = v11 == v15;
        v4 = v16 ? v11 : v15;
        if (v11 != v15) {
            v11 = v4;
        } else {
            break;
        }
    }
    if (v7->f0x18_64 != 0) {
        return sub_140189080(v7, a3);
    }
    return v4;
}

void sub_1414d4190(struct s_1414d4190_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x1e0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x1e0_64 = 0;
    }
    a1->f0x30c_64 = 5;
    a1->f0x1c8_64 = (uint64_t)&g_1463545f8;
    a1->f0x10c_64 = 5;
    a1->f0x40_64 = (uint64_t)&g_1465463f0;
    a1->f0x70_64 = 5;
    a1->f0x30_64 = 5;
    return;
}
