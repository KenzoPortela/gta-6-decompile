#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14f90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141c14f90(struct s_141c14f90_0 *a1)
{
    void *v1;
    uint32_t v2, v5, v7, v8, v9, v11;
    uint64_t v3, v6, v10, v12;
    struct s_141c14f90_32 *v4;
    bool v13;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        do {
            sub_144fefc30(v1);
            v1 = v1 + 8;
            v3 = v3 - 8;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if ((uint64_t)a1 + 16 != (uint64_t)v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 2;
    a1->f0x8_64 = 0;
    v4 = *(ptr_u *)&g_148fdcd78;
    v5 = ((uint64_t)a1 - v4->f0x0_64) / v4->f0x8_32;
    v6 = v4->f0x20_64;
    v7 = ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0x7f000000) | v5) + 0x1000000;
    v8 = (v7 & 0x7f000000) != 0 ? v7 : (v5 & 0xffffff) | 0x1000000;
    v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
    v10 = v8 & 0xffffff;
    v11 = v8 & 0x7f000000;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v6 & 0xffffff) | v11;
        v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v10) + 0x100000000);
        v13 = v6 == v12;
        if (v6 != v12) {
            v6 = v13 ? v6 : v12;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, a1); return;
    }
    return;
}
