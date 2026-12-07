#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14321daf0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405db2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void sub_14321daf0(struct class_1463da560 *a1)
{
    uint32_t v1, v2, v4, v6, v7, v8, v9, v10;
    void *v3, *v5, *v11;
    uint32_t local_14;

    v1 = a1->f0x44_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v1 % *(uint32_u *)&g_14abcc550) << 2));
    if (v2 == -1) {
        a1->f0x5c_32 = 0x3fffff;
        return;
    }
    v3 = *(ptr_u *)&g_14abcc538;
    v4 = v2;
    for (;;) {
        v5 = v3 + (uint64_t)v4 * 12;
        if (*(uint32_u *)v5 == v1) break;
        v6 = *(uint32_u *)(v5 + 8);
        if (v6 == -1) {
            a1->f0x5c_32 = 0x3fffff;
            return;
        }
        v4 = v6;
    }
    v7 = *(uint32_u *)(v5 + 4);
    if (v7 != -1) {
        v8 = *(uint32_u *)&g_14abcc4c4;
        v9 = v7 & 0x3fffff;
        v10 = ((v8 & 0x3f) << 22) | v9;
        a1->f0x5c_32 = v10;
        if (v9 == 0x3fffff) {
            return;
        }
        v11 = (void *)a1 + 88;
        sub_1451d0a60(&local_14, v10, v8);
        sub_144fefc40(v11, local_14, (__clobbered_r8 & 0xffffffffffff0000) | 47);
        return;
    }
    a1->f0x5c_32 = 0x3fffff;
    return;
}
