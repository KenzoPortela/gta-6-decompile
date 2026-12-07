#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14204f010.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/animation/animation_140447980.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/audio/audio_144ee12a0.h"
#include "americas/src/sub_story/game/audio/audio_144f29860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c0fe0.h"

void sub_14204f010(struct class_1465007f0 *a1, struct s_14204f010_1 *a2)
{
    struct s_14204f010_32 *v1, *v20;
    struct s_14204f010_33 *v2, *v21, *v23;
    uint8_t v3, v6, v10, v14, v17, v24, v28, v32;
    void *v4, *v7, *v11, *v15, *v18, *v25, *v29;
    uint64_t v5, v8, v9, v12, v13, v16, v19, v22, v26, v27, v30, v31, v33, v36, v38;
    struct s_14204f010_34 *v34;
    struct s_14204f010_35 *v35;
    struct s_144f668f0_0 *v37;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_14204f010_32 *)a2->f0x0_64;
    v2 = (struct s_14204f010_33 *)v1->f0x0_64;
    v3 = (uint8_t)sub_144f29860(v2, 0xaa1a5b7b, 3);
    if (v3 != 0) {
        v4 = (void *)v1->f0xc88_64;
        v5 = v2->f0x50_64 + ((uint32_t)v3 << 4);
        a1->f0x78_32 = *(uint32_u *)(*(uint64_u *)(a2->f0x8_64 + ((uint64_t)*(uint16_u *)(v5 - 8) << 3)) + *(uint16_u *)(v4 + (uint64_t)*(uint16_u *)v4 * 24 + (uint64_t)*(uint16_u *)(v5 - 6) * 24 + 12));
        v1 = (struct s_14204f010_32 *)a2->f0x0_64;
        v2 = (struct s_14204f010_33 *)v1->f0x0_64;
    }
    v6 = (uint8_t)sub_144f29860(v2, 0x533a7b6d, 3);
    if (v6 != 0) {
        v7 = (void *)v1->f0xc88_64;
        v8 = v2->f0x50_64 + ((uint32_t)v6 << 4);
        v9 = *(uint64_u *)(a2->f0x8_64 + ((uint64_t)*(uint16_u *)(v8 - 8) << 3)) + *(uint16_u *)(v7 + (uint64_t)*(uint16_u *)v7 * 24 + (uint64_t)*(uint16_u *)(v8 - 6) * 24 + 12);
        a1->f0x58_32 = *(uint32_u *)(v9 + 8);
        a1->f0x50_64 = *(uint64_u *)v9;
        v1 = (struct s_14204f010_32 *)a2->f0x0_64;
        v2 = (struct s_14204f010_33 *)v1->f0x0_64;
    }
    v10 = (uint8_t)sub_144f29860(v2, 0x928d67b9, 3);
    if (v10 != 0) {
        v11 = (void *)v1->f0xc88_64;
        v12 = v2->f0x50_64 + ((uint32_t)v10 << 4);
        v13 = *(uint64_u *)(a2->f0x8_64 + ((uint64_t)*(uint16_u *)(v12 - 8) << 3)) + *(uint16_u *)(v11 + (uint64_t)*(uint16_u *)v11 * 24 + (uint64_t)*(uint16_u *)(v12 - 6) * 24 + 12);
        a1->f0x68_32 = *(uint32_u *)(v13 + 8);
        a1->f0x60_64 = *(uint64_u *)v13;
        v1 = (struct s_14204f010_32 *)a2->f0x0_64;
        v2 = (struct s_14204f010_33 *)v1->f0x0_64;
    }
    v14 = (uint8_t)sub_144f29860(v2, 0x83ec7530, 3);
    if (v14 != 0) {
        v15 = (void *)v1->f0xc88_64;
        v16 = v2->f0x50_64 + ((uint32_t)v14 << 4);
        a1->f0x7c_32 = *(uint32_u *)(*(uint64_u *)(a2->f0x8_64 + ((uint64_t)*(uint16_u *)(v16 - 8) << 3)) + *(uint16_u *)(v15 + (uint64_t)*(uint16_u *)v15 * 24 + (uint64_t)*(uint16_u *)(v16 - 6) * 24 + 12));
        v1 = (struct s_14204f010_32 *)a2->f0x0_64;
        v2 = (struct s_14204f010_33 *)v1->f0x0_64;
    }
    v17 = (uint8_t)sub_144f29860(v2, 0xd26daec2, 3);
    if (v17 != 0) {
        v18 = (void *)v1->f0xc88_64;
        v19 = v2->f0x50_64 + ((uint32_t)v17 << 4);
        a1->f0x128_32 = *(uint32_u *)(*(uint64_u *)(a2->f0x8_64 + ((uint64_t)*(uint16_u *)(v19 - 8) << 3)) + *(uint16_u *)(v18 + (uint64_t)*(uint16_u *)v18 * 24 + (uint64_t)*(uint16_u *)(v19 - 6) * 24 + 12));
    }
    v20 = (struct s_14204f010_32 *)a2->f0x0_64;
    v21 = (struct s_14204f010_33 *)v20->f0x0_64;
    if (a1->f0x76_8 == 1) {
        v22 = 0x12464e4e;
        v23 = v21;
    } else {
        v24 = (uint8_t)sub_144f29860(v21, 0x42cde49d, 3);
        if (v24 != 0) {
            v25 = (void *)v20->f0xc88_64;
            v26 = v21->f0x50_64 + ((uint32_t)v24 << 4);
            v27 = *(uint64_u *)(a2->f0x8_64 + ((uint64_t)*(uint16_u *)(v26 - 8) << 3)) + *(uint16_u *)(v25 + (uint64_t)*(uint16_u *)v25 * 24 + (uint64_t)*(uint16_u *)(v26 - 6) * 24 + 12);
            a1->f0x138_32 = *(uint32_u *)(v27 + 8);
            a1->f0x130_64 = *(uint64_u *)v27;
            v20 = (struct s_14204f010_32 *)a2->f0x0_64;
            v21 = (struct s_14204f010_33 *)v20->f0x0_64;
        }
        v28 = (uint8_t)sub_144f29860(v21, 0x4f651247, 3);
        if (v28 != 0) {
            v29 = (void *)v20->f0xc88_64;
            v30 = v21->f0x50_64 + ((uint32_t)v28 << 4);
            v31 = *(uint64_u *)(a2->f0x8_64 + ((uint64_t)*(uint16_u *)(v30 - 8) << 3)) + *(uint16_u *)(v29 + (uint64_t)*(uint16_u *)v29 * 24 + (uint64_t)*(uint16_u *)(v30 - 6) * 24 + 12);
            a1->f0x148_32 = *(uint32_u *)(v31 + 8);
            a1->f0x140_64 = *(uint64_u *)v31;
            v21 = *(ptr_u *)a2->f0x0_64;
        }
        v22 = 0x92962810;
        v23 = v21;
    }
    v32 = (uint8_t)sub_144f29860(v21, v22, 0);
    if (v32 == 0) {
        return;
    }
    v33 = v23->f0x50_64 + ((uint32_t)v32 << 4);
    if (*(uint8_t *)(v33 - 4) != 0) {
        return;
    }
    v34 = (struct s_14204f010_34 *)sub_144ee12a0(a2->f0x10_64, *(uint16_u *)(v33 - 8));
    if (v34 == NULL) {
        return;
    }
    v35 = (struct s_14204f010_35 *)v34->f0x8_64;
    if (v35 == NULL) {
        return;
    }
    v36 = sub_144f668f0(v35->f0x30_64, v35->f0x44_8);
    v37 = (struct s_144f668f0_0 *)v35->f0x30_64;
    if (v36 == 0) {
        v38 = sub_1455c0fe0(v37);
    } else {
        v38 = sub_1450e2130(sub_144f668f0(v37, v35->f0x44_8));
    }
    a1->f0x220_64 = v38;
    return;
}
