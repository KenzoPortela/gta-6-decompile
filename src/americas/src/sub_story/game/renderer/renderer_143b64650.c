#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143b64650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcdf0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/streaming/streaming_1414942d0.h"
#include "americas/src/sub_story/game/camera/camera_141494c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"

void sub_143b64650(struct class_14652bb90 *a1)
{
    struct s_143b64650_32 *v1;
    uint32_t v2, v3, v5, v24, v29, v34;
    struct s_1414942d0_0 *v4, *v6, *v19, *v35;
    uint64_t v7, v10, v13, v17, v18, v21, v31, v32;
    void *v8, *v9, *v11, *v14, *v15, *v20, *v22, *v25, *v26, *v30, *v33, *v36;
    struct s_1450caf90_0 *v12;
    struct s_1452e2b10_0 *v16;
    struct s_143b64650_33 *v23;
    struct s_143b64650_34 *v27;
    struct s_143b64650_35 *v28;

    if (a1->f0xa4_32 != 0) {
        return;
    }
    v1 = (struct s_143b64650_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x4c_32;
    if (a1->f0xa0_32 >= v2) {
        v3 = v2;
    } else {
        v4 = (struct s_1414942d0_0 *)sub_144d9c140(8, (uint64_t)v2 << 5);
        v5 = a1->f0xa4_32;
        if (v5 != 0) {
            v6 = (struct s_1414942d0_0 *)a1->f0xa8_64;
            v7 = (uint64_t)v5 << 5;
            v8 = (void *)v6 + 8;
            v9 = (void *)v4 + 8;
            v10 = 8;
            for (;;) {
                if ((uint64_t)v9 == 8) goto continue_b34;
                v11 = v8 + v10;
                v12 = *(ptr_u *)(v11 - 8);
                *(ptr_u *)v9 = v12;
                if (v12 != NULL) {
                    *(uint16_u *)(v9 - 8) = (uint16_t)sub_1450caf90(v12, v9);
                }
                *(uint128_u *)(v9 + 8) = *(uint128_u *)v11;
            continue_b34:
                if (v10 - v7 != -24) {
                    v9 = v9 + 32;
                    v10 = v10 + 32;
                } else {
                    break;
                }
            }
            v13 = 0;
            do {
                v14 = (void *)v6 + v13;
                v15 = v14 + 8;
                v16 = *(ptr_u *)v15;
                if (v16 != NULL) {
                    sub_1452e2b10(v16, *(uint16_u *)v14);
                }
                *(uint64_u *)v15 = 0;
                v13 = v13 + 32;
            } while (v7 != v13);
        }
        v17 = a1->f0xa8_64;
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
        a1->f0xa8_64 = (uint64_t)v4;
        a1->f0xa0_32 = v2;
        v1 = (struct s_143b64650_32 *)a1->f0x8_64;
        v3 = v1->f0x4c_32;
    }
    if (v3 == 0) {
        v18 = a1->f0xa4_32;
        v19 = (struct s_1414942d0_0 *)a1->f0xa8_64;
        sub_1414942d0(v19, (void *)v19 + (v18 << 5), v18); return;
    }
    v20 = (void *)v1->f0x50_64;
    v21 = ((uint64_t)v3 << 4) + (uint64_t)v20;
    do {
        v22 = v20 + 8;
        v23 = *(ptr_u *)v22;
        if (v23 == NULL) goto continue_b27;
        v24 = v23->f0x24_32;
        if (v24 == 0) goto continue_b27;
        v25 = (void *)v23->f0x28_64;
        v26 = v25 + ((uint64_t)v24 << 3);
        do {
            v27 = *(ptr_u *)v25;
            if (v27 == NULL) goto continue_b19;
            v28 = (struct s_143b64650_35 *)v27->f0x50_64;
            if (v28 == NULL) goto continue_b19;
            v29 = v28->f0x34_32;
            if (v29 == 0) goto continue_b19;
            v30 = (void *)v28->f0x38_64;
            v31 = (uint64_t)v29 << 3;
            v32 = 0;
            do {
                v33 = *(ptr_u *)(v30 + v32);
                if (v33 == NULL) goto continue_b18;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v33, 1))(v33, 0x95de60a9)   == 0) goto continue_b18;
                v34 = a1->f0xa4_32;
                v35 = (struct s_1414942d0_0 *)a1->f0xa8_64;
                v36 = (void *)v35 + ((uint64_t)v34 << 5);
                a1->f0xa4_32 = v34 + 1;
                if (v35 != NULL) {
                    *(uint128_u *)(v36 + 8) = 0;
                    *(uint64_u *)(v36 + 24) = 0;
                }
                if (v36 != v20) {
                    sub_141494c20(v36, *(uint64_u *)v22);
                }
                *(ptr_u *)(v36 + 16) = v27;
                *(ptr_u *)(v36 + 24) = v33;
                if (a1->f0x1d8_8 != 0) goto continue_b27;
                a1->f0x1d8_8 = v27->f0x60_64 != 0;
                goto continue_b27;
            continue_b18:
                v32 = v32 + 8;
            } while (v31 != v32);
        continue_b19:
            v25 = v25 + 8;
        } while (v25 != v26);
    continue_b27:
        v20 = v20 + 16;
    } while ((uint64_t)v20 != v21);
    v18 = a1->f0xa4_32;
    v19 = (struct s_1414942d0_0 *)a1->f0xa8_64;
    sub_1414942d0(v19, (void *)v19 + (v18 << 5), v18); return;
}
