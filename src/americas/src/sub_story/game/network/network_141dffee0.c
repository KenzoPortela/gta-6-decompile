#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dffee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141dffee0(struct s_141dffee0_0 *a1, struct class_1463dd760 *a2)
{
    void *v1, *v4, *v5, *v6, *v9, *v11;
    uint64_t v2, v3, v12, v13;
    uint32_t v7, v8, v10;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_16;
    v3 = v2 + 1;
    a1->f0x8_16 = v3;
    *(ptr_u *)(v1 + (v2 << 3)) = a2;
    v4 = (void *)a1 + ((int64_t)((int32_t (*)(FD_ANYARGS))a2->vt->vf2)(a2, v3)   << 4);
    v5 = v4 + 16;
    v6 = v4 + 20;
    v7 = *(uint32_u *)v6;
    if (__builtin_expect(!!(v7 == *(uint32_u *)v5), 0)) {
        v8 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
        v10 = *(uint32_u *)v6;
        if (v10 != 0) {
            memcpy(v9, *(uint64_u *)(v4 + 24), (uint64_t)v10 << 3);
        }
        v11 = v4 + 24;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(ptr_u *)v11 = v9;
        *(uint32_u *)v5 = v8;
        v13 = *(uint32_u *)v6;
    } else {
        v13 = v7;
        v9 = *(ptr_u *)(v4 + 24);
    }
    *(uint32_u *)v6 = v13 + 1;
    *(ptr_u *)(v9 + ((uint64_t)(uint32_t)v13 << 3)) = a2;
    return;
}
