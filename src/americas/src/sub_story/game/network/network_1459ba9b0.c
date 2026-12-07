#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459ba9b0.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/renderer/renderer_14006ceb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/renderer/renderer_141ca7840.h"
#include "americas/src/sub_story/game/physics/physics_141e03d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14528d8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145543660.h"

void sub_1459ba9b0(void)
{
    uint32_t v1, v2, v3;
    struct s_145543660_0 *v4;
    uint32_t v5, v9, v10;
    void *v6, *v11;
    uint64_t v7;
    struct s_1459ba9b0_32 *v8;
    int64_t v12;
    uint32_t local_20;
    uint32_t local_1c;

    sub_141ca7840(&local_1c, *(uint64_u *)&g_14ab464c0);
    v1 = local_1c;
    if (__builtin_expect(!!((~v1 & 0x3fffff) == 0), 0)) {
        sub_141c82b20(0xffff);
        sub_141ca7840(&local_20, *(uint64_u *)&g_14ab464c0);
        v2 = local_20;
        if ((~v2 & 0x3fffff) == 0) {
            return;
        }
        v3 = v2;
    } else {
        v3 = v1;
    }
    v4 = *(ptr_u *)sub_14003b530(&g_14ab42e88, v3);
    if (v4 == NULL) {
        return;
    }
    sub_14528d8a0(*(uint32_u *)&g_14ab42e90, v3, 0);
    v5 = *(uint32_u *)&g_14ab464d0;
    if (v5 < 1) {
        return;
    }
    v6 = *(ptr_u *)&g_14ab464c8;
    v7 = 0;
    for (;;) {
        v8 = *(ptr_u *)(v6 + (v7 << 3));
        if (v8 != NULL) break;
        v7 = v7 + 1;
        if ((uint32_t)v5 == v7) {
            return;
        }
    }
    for (;;) {
        sub_1459baad0((void *)v8 + 16, v4);
        v8 = (struct s_1459ba9b0_32 *)v8->f0x100_64;
        if (v8 != NULL) goto continue_b10;
        v9 = *(uint32_u *)&g_14ab464d0;
        v10 = v7 + 1;
        if (v10 >= v9) goto continue_b10;
        v11 = *(ptr_u *)&g_14ab464c8;
        v12 = (int64_t)v10 + 1;
        for (;;) {
            v8 = *(ptr_u *)(v11 + (v12 << 3) - 8);
            if (((v8 == NULL) & (v12 < v9)) != 0) {
                v12 = v12 + 1;
            } else {
                break;
            }
        }
        v7 = v12 - 1;
    continue_b10:
        if (v8 == NULL) {
            return;
        }
    }
}

void sub_1459baad0(struct s_1459baad0_0 *a1, struct s_145543660_0 *a2)
{
    uint32_t v1;

    v1 = a1->f0xbc_32;
    if (v1 != 0) {
        a1->f0xd0_64 = sub_145543660(a2, v1);
    }
    return;
}
