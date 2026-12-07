#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1433ea7d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/system/system_1415372d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1433ea7d0(struct s_1433ea7d0_0 *a1, struct s_1433ea7d0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v4;
    struct s_1433ea7d0_32 *v2;
    uint64_t v3, v6, v7, v8;
    void *v5;
    uint64_t local_48;
    uint64_t local_40;

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1433ea7d0_32 *)a1->f0x10_64;
    v3 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 6);
    do {
        sub_140198500(v2->f0x8_64, &local_40);
        if (local_40 != a3) goto continue_1433ea833;
        sub_140198500(v2->f0x10_64, &local_48);
        if (local_48 != a4) goto continue_1433ea833;
        if (__builtin_expect(!!((uint64_t)v2 + 64 == (uint64_t)a2), 1)) {
            return;
        }
        a2->f0x4_32 = 0;
        v4 = v2->f0x44_32;
        if (v4 == 0) {
            return;
        }
        v5 = (void *)v2->f0x48_64;
        v6 = (uint64_t)v4 << 4;
        if (a2->f0x0_32 < v4) {
            v7 = a2->f0x8_64;
            if (__builtin_expect(!!(v7 != 0), 0)) {
                sub_144d9c130(v7);
            }
            a2->f0x8_64 = 0;
            a2->f0x0_32 = 0;
            v8 = sub_144d9c140(16, v6);
            a2->f0x8_64 = v8;
            if (v8 == 0) {
                __trap("bp");
            }
            a2->f0x0_32 = v4;
        }
        memcpy(a2->f0x8_64, v5, v6);
        a2->f0x4_32 = v4;
        return;
    continue_1433ea833:
        v2 = (void *)v2 + 96;
        v3 = v3 - 96;
    } while (v3 != 0);
    return;
}
