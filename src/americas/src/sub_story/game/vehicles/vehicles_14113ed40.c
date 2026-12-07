#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ed40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/camera/camera_14037e810.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ef70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141abe780.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

uint64_t sub_14113ed40(struct s_14113ed40_0 *a1, struct s_14113ed40_1 *a2)
{
    void *v1, *v18, *v23;
    uint64_t v2, v17;
    uint8_t v3, v4, v6, v9, v12, v15;
    uint32_t v5, v10, v11, v19, v21, v22;
    bool v7, v8, v16;
    v256_t v13;
    struct s_14113ed40_32 *v14;
    struct s_14113ed40_33 *v20;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (void *)a1 + 224;
    v2 = sub_14113ef70(a2, v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = a1->f0x120_8;
    v4 = a2->f0x40_8;
    v5 = a1->f0x110_32;
    v6 = (v3 ^ 1) & v4;
    v7 = v5 != 0;
    v8 = v5 != a2->f0x30_32;
    if ((((v4 & 2) == 0) | ((v3 & 2) == 0)) == 0) {
        v9 = a2->f0x38_64 != a1->f0x118_64;
    } else {
        v9 = 0;
    }
    v10 = a1->f0x100_32;
    v11 = a1->f0x104_32;
    v12 = a1->f0x108_8;
    a1->f0x120_64 = a2->f0x40_64;
    local_48 = v10;
    local_44 = v11;
    v13 = *(v256_u *)a2;
    *(v256_u *)&a1->f0x100_32 = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)v1 = v13;
    v14 = (struct s_14113ed40_32 *)sub_140e4f370(a1->f0x0_32, 1);
    v15 = v6 & 1;
    if (v15 == 0) {
        v16 = v14 != NULL;
        if ((((v7 & v8) | v9) & v16) == 0) {
            sub_143021390(v1, v10, v11, v12 & 1);
            if (v16) goto L_b13;
            goto L_b14;
        }
    } else if (v14 == NULL) {
        sub_143021390(v1, v10, v11, v12 & 1);
        goto L_b14;
    }
    v17 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v14->f0xb180_32, (uint32_t)v17) > 0x240c83ff) {
        sub_143021390(v1, v10, v11, v12 & 1);
    } else {
        sub_1430213b0(v1, v15);
    }
L_b13:
    sub_142f52200(v14, a1->f0x120_8 & 1);
    sub_142f52220(v14, (a1->f0x120_8 & 2) >> 1);
L_b14:
    v18 = (void *)a1 + 304;
    v2 = sub_141abe780(v18);
    v19 = a1->f0xfc_32;
    if (v19 == 0x1ffff) {
        return v2;
    }
    v20 = *(ptr_u *)&g_14abbe8c8;
    v21 = v19 & 0x1ffff;
    v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
    if ((~v22 & v20->f0x30_32) != 0) {
        return v21;
    }
    if ((v22 & 0x7fe0000) != (v19 & 0xfffe0000)) {
        v2 = v21;
    } else {
        v23 = (void *)v20->f0x0_64;
        if (v23 == NULL) {
            v2 = v21;
        } else {
            v2 = sub_14037e810(v18, v23 + v21 * v20->f0x8_32);
            if (a1->f0x178_8 == 0) {
                return sub_141abe780(v18);
            }
        }
    }
    return v2;
}
