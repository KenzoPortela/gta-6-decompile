#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1459a5e30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/script/script_141c9f780.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/audio/audio_14547b440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145546f50.h"

void sub_1459a5e30(struct s_1459a5e30_0 *a1)
{
    struct s_1459a5e30_32 *v1, *v5, *v9, *v13, *v17;
    void *v2, *v6, *v10, *v14, *v18;
    uint32_t v3, v7, v8, v11, v15, v16, v19;
    uint64_t v4, v12, v20;

    if ((uint8_t)sub_141c9f780(a1, 0x3a6480d) == 0) {
        return;
    }
    v1 = (struct s_1459a5e30_32 *)a1->f0x0_64;
    v2 = (void *)a1 + 24;
    v3 = (uint32_t)sub_145546f50(v1, 0x75cb0454);
    if ((int32_t)v3 < 0 || v1 == NULL || v1->f0x8_32 <= v3) {
        v4 = 0xffffffff;
    } else {
        v4 = *(uint32_u *)((void *)v1 + ((uint64_t)v3 << 3) + 16);
    }
    sub_144f86e10(v2, v4);
    v5 = (struct s_1459a5e30_32 *)a1->f0x0_64;
    v6 = (void *)a1 + 80;
    v7 = (uint32_t)sub_145546f50(v5, 0xbfe6a2ce);
    if ((int32_t)v7 < 0 || v5 == NULL || v5->f0x8_32 <= v7) {
        v8 = 0xffffffff;
    } else {
        v8 = *(uint32_u *)((void *)v5 + ((uint64_t)v7 << 3) + 16);
    }
    sub_144f86e10(v6, v8);
    v9 = (struct s_1459a5e30_32 *)a1->f0x0_64;
    v10 = (void *)a1 + 136;
    v11 = (uint32_t)sub_145546f50(v9, 0x40002606);
    if ((int32_t)v11 < 0 || v9 == NULL || v9->f0x8_32 <= v11) {
        v12 = 0xffffffff;
    } else {
        v12 = *(uint32_u *)((void *)v9 + ((uint64_t)v11 << 3) + 16);
    }
    sub_144f86e10(v10, v12);
    v13 = (struct s_1459a5e30_32 *)a1->f0x0_64;
    v14 = (void *)a1 + 192;
    v15 = (uint32_t)sub_145546f50(v13, 0x72fc5b9a);
    if ((int32_t)v15 < 0 || v13 == NULL || v13->f0x8_32 <= v15) {
        v16 = 0xffffffff;
    } else {
        v16 = *(uint32_u *)((void *)v13 + ((uint64_t)v15 << 3) + 16);
    }
    sub_144f86e10(v14, v16);
    v17 = (struct s_1459a5e30_32 *)a1->f0x0_64;
    v18 = (void *)a1 + 248;
    v19 = (uint32_t)sub_145546f50(v17, 0x74368b76);
    if ((int32_t)v19 < 0 || v17 == NULL || v17->f0x8_32 <= v19) {
        v20 = 0xffffffff;
    } else {
        v20 = *(uint32_u *)((void *)v17 + ((uint64_t)v19 << 3) + 16);
    }
    sub_144f86e10(v18, v20); return;
}
