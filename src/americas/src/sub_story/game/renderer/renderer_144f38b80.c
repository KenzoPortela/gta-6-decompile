#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f38b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void sub_144f38b80(struct s_144f38b80_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9;
    void *v3;
    struct s_144f38b80_0 *v7;

    v1 = a2 - 1;
    if (v1 > 7) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        goto L_b3;
    case 1:
        a1 = (struct s_144f38b80_0 *)a1->f0x10_64;
        if (a1 != NULL) goto L_b3;
        break;
    case 2: case 7:
        v2 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
        if (v2 == 1) {
            v3 = (void *)a1->f0x0_64;
            ((fn_t)*(uint64_u *)v3)(a1, 1); return;
        }
        break;
    case 3:
        v4 = atomic_add32((uint64_t)&a1->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            v3 = (void *)a1->f0x0_64;
            ((fn_t)*(uint64_u *)v3)(a1, 1); return;
        }
        break;
    case 4:
        v5 = atomic_add32((uint64_t)&a1->f0x30_32, 0xffffffff);
        if (v5 == 1) {
            sub_144e3f350(a1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 64); return;
        }
        break;
    case 5:
        v6 = atomic_add32((uint64_t)&a1->f0x18_32, 0xffffffff);
        if (v6 == 1) {
            v3 = (void *)a1->f0x0_64;
            ((fn_t)*(uint64_u *)v3)(a1, 1); return;
        }
        break;
    case 6:
        sub_144ea36f0(a1); return;
    default:
        __unreachable();
    }
    return;
L_b3:
    v7 = (struct s_144f38b80_0 *)a1->f0x18_64;
    v8 = atomic_add32((uint64_t)&a1->f0x10_32, 0xffffffff);
    if (v8 == 1) {
        VCALL(a1, 0)(a1, 1);
    }
    if (v7 == NULL) {
        return;
    }
    v9 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    if (v9 == 1) {
        v3 = (void *)v7->f0x0_64;
        a1 = v7;
        ((fn_t)*(uint64_u *)v3)(a1, 1); return;
    }
    return;
}
