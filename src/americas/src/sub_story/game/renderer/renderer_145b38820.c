#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b38820.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/renderer/renderer_142e54dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_145b38820(void *a1)
{
    uint32_t v1, v3, v8, v10, v11;
    uint64_t v2, v4, v9, v13;
    void *v5;
    struct s_145b38820_32 *v6, *v7;
    struct s_145b38820_33 *v12;

    v1 = *(uint32_u *)&g_147c81e80;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_145b38900();
        v2 = *(uint32_u *)&g_147c81e80;
    }
    v3 = *(uint32_u *)a1;
    v4 = v3 % (uint32_t)v2;
    v5 = *(ptr_u *)&g_147c81e78;
    v6 = *(ptr_u *)(v5 + (v4 << 3));
    if (v6 != NULL) {
        v7 = v6;
        for (;;) {
            if (v3 == v7->f0x0_32) {
                return (void *)v7 + 8;
            }
            v7 = (struct s_145b38820_32 *)v7->f0x18_64;
            if (v7 == NULL) break;
        }
    }
    v8 = *(uint32_u *)&g_147c81e88 + 1;
    *(uint32_u *)&g_147c81e88 = v8;
    if (v8 == (uint32_t)v2 && *(uint8_t *)&g_147c81e8f != 0) {
        v9 = sub_1400f6200(v2);
        sub_142e554b0((uint32_t)v9);
        v10 = *(uint32_u *)a1;
        v5 = *(ptr_u *)&g_147c81e78;
        v4 = v10 % *(uint32_u *)&g_147c81e80;
        v11 = v10;
        v6 = *(ptr_u *)(v5 + (v4 << 3));
    } else {
        v11 = v3;
    }
    v12 = (struct s_145b38820_33 *)sub_144f97130(32);
    if (v12 != NULL) {
        v12->f0x0_32 = v11;
        v12->f0x8_64 = 0;
        v12->f0x10_32 = 0;
        v12->f0x18_64 = (uint64_t)v6;
    }
    v13 = v4 << 3;
    *(ptr_u *)(v5 + v13) = v12;
    return (void *)(*(uint64_u *)(*(uint64_u *)&g_147c81e78 + v13) + 8);
}

void sub_145b38900(void)
{
    int32_t v1;
    uint64_t v2;

    v1 = (uint32_t)sub_1400f6200(10);
    *(uint32_u *)&g_147c81e80 = v1;
    *(uint64_u *)&g_147c81e78 = sub_144f97130(v1 > -1 ? (uint64_t)(uint32_t)v1 << 3 : 0xffffffffffffffff);
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint64_u *)(*(uint64_u *)&g_147c81e78 + (v2 << 3)) = 0;
            v2 = v2 + 1;
        } while ((uint32_t)v1 != v2);
    }
    *(uint8_t *)&g_147c81e8f = 1;
    return;
}
