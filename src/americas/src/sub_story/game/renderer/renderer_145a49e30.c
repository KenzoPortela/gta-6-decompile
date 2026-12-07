#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a49e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/audio/audio_1412cc170.h"
#include "americas/src/sub_story/game/audio/audio_141cc7a70.h"
#include "americas/src/sub_story/game/renderer/renderer_141cec890.h"
#include "americas/src/sub_story/game/streaming/streaming_143eaf350.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

void sub_145a49e30(struct s_145a49e30_0 *a1, struct s_145a49e30_1 *a2)
{
    uint32_t v1, v3, v4, v5, v9, v11, v12, v15, v18, v21, v23;
    struct s_145a49e30_32 *v2;
    uint64_t v6, v7, v17, v19;
    uint8_t v8;
    struct s_145a49e30_35 *v10;
    void *v13;
    struct s_145a49e30_37 *v14;
    struct s_145a49e30_33 *v16;
    struct s_145a49e30_34 *v20;
    struct s_145a49e30_36 *v22;
    uint8_t local_f8[44];
    uint32_t local_cc;
    uint8_t local_c8[8];

    a1->f0x0_8 = 255;
    a1->f0x4_32 = 0;
    a1->f0x8_8 = 0;
    v1 = a2->f0x9c_32;
    v2 = (struct s_145a49e30_32 *)sub_144f68b80(v1);
    if (v2 == NULL) {
        v3 = v1;
        v4 = 0;
    } else {
        v5 = v2->f0x5ca4_32;
        if (v5 != 0) {
            v6 = (uint64_t)v5 << 2;
            v7 = 0;
            v4 = 0;
            v8 = 0;
            do {
                v9 = *(uint32_u *)((void *)v2 + v7 + 0x5ca8);
                if (v9 == 0x1ffff) goto continue_b17;
                v10 = *(ptr_u *)&g_14abb6918;
                v11 = v9 & 0x1ffff;
                v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
                if ((~v12 & v10->f0x30_32) != 0) goto continue_b17;
                if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b17;
                v13 = (void *)v10->f0x0_64;
                if (v13 == NULL) goto continue_b17;
                v14 = (struct s_145a49e30_37 *)sub_144f68b80(*(uint32_u *)(v13 + v11 * v10->f0x8_32 + 156));
                if (v14 != NULL) {
                    v15 = v14->f0x5f28_32;
                    v4 = v15 > v4 ? v15 : v4;
                    sub_140019da0(v14->f0xcc00_32, &local_cc);
                    v8 = (uint8_t)sub_141cc7a70(v14, local_cc, 1, 1);
                }
            continue_b17:
                v7 = v7 + 4;
            } while (v6 != v7);
            v3 = a2->f0x9c_32;
        } else {
            v4 = 0;
            v8 = 0;
            v3 = v1;
        }
        a1->f0x4_32 = v4;
        a1->f0x8_8 = v8;
    }
    if ((uint8_t)sub_144da28f0(v3) == 0) {
        return;
    }
    v16 = (struct s_145a49e30_33 *)sub_144dd7510(v3);
    if (v16 == NULL) {
        return;
    }
    v17 = sub_144eb3780(v16->f0x9c_32);
    if (v17 == 0) {
        return;
    }
    *(uint64_u *)local_c8 = 16;
    sub_141cec890(v17 + 64, local_c8, 0, 0);
    v18 = *(uint32_u *)&local_c8[4];
    if (v18 == 0) {
        a1->f0x4_32 = v4;
        return;
    }
    v19 = 0;
    do {
        v20 = *(ptr_u *)(local_f8 + (v19 << 3) + 56);
        if ((((void *)v20 == a2) | (v20 == NULL)) != 0) goto continue_b9;
        v21 = v20->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v21) == 0) goto continue_b9;
        if (sub_144dd7510(v21) != (uint64_t)v16) goto continue_b9;
        v22 = (struct s_145a49e30_36 *)sub_144f68b80(v21);
        if (v22 != NULL) {
            v23 = v22->f0x5f28_32;
            v4 = v23 > v4 ? v23 : v4;
        }
    continue_b9:
        v19 = v19 + 1;
    } while (v18 != v19);
    a1->f0x4_32 = v4;
    return;
}
