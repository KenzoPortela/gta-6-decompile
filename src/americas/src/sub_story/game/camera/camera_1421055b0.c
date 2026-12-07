#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1421055b0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1421055b0(void *a1, void *a2)
{
    void *v1, *v2, *v3, *v6, *v8;
    uint32_t v4, v5, v7, v11;
    uint64_t v9, v10;

    sub_140004b40(&g_149e38b68);
    v1 = a1 + ((int64_t)*(int32_u *)&g_149e38b94 << 4);
    v2 = v1 + 16;
    v3 = v1 + 20;
    v4 = *(uint32_u *)v3;
    if (v4 == *(uint32_u *)v2) {
        v5 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v7 = *(uint32_u *)v3;
        if (v7 != 0) {
            memcpy(v6, *(uint64_u *)(v1 + 24), (uint64_t)v7 << 2);
        }
        v8 = v1 + 24;
        v9 = *(uint64_u *)v8;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        *(ptr_u *)v8 = v6;
        *(uint32_u *)v2 = v5;
        v10 = *(uint32_u *)v3;
    } else {
        v10 = v4;
        v6 = *(ptr_u *)(v1 + 24);
    }
    *(uint32_u *)v3 = v10 + 1;
    v11 = *(uint32_u *)a2;
    *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v10 << 2)) = v11;
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149e38b68, (uint8_t)v11); return;
}
