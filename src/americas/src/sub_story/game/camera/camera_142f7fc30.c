#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142f7fc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/stats/stats_141aaa5a0.h"
#include "americas/src/sub_story/game/camera/camera_141b3d080.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/network/network_143e46560.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void *sub_142f7fc30(struct s_142f7fc30_0 *a1, uint32_t a2, struct s_142f7fc30_2 *a3)
{
    uint64_t r14;
    struct s_142f7fc30_32 *v1;
    void *v2, *v6;
    struct s_142f7fc30_33 *v3;
    struct s_142f7fc30_34 *v4;
    uint16_t v5, v11;
    uint64_t v7, v8, v12, v13, v19;
    struct s_142f7fc30_35 *v9;
    struct s_142f7fc30_36 *v10;
    uint32_t v14, v15, v16, v17, v18;
    uint32_t local_44;

    v1 = (struct s_142f7fc30_32 *)sub_1450ab0f0(a2);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (void *)v1->f0x18_64;
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(ptr_u *)(v2 + ((uint64_t)*(uint8_t *)&g_14a945284 << 3) + 112);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = (struct s_142f7fc30_34 *)sub_144e59150(a2);
    if (v4 != NULL) {
        r14 = (r14 & 0xffffffffffffff00) | 1;
        if ((v4->f0x2b_8 & 8) != 0) goto L_b8;
    }
    if (a1 == NULL) {
        r14 = 0;
    } else {
        r14 = (r14 & 0xffffffffffffff00) | ((a1->f0x294_8 & 4) >> 2);
    }
L_b8:
    v5 = v3->f0x10_16;
    if (v5 == 0) {
        return NULL;
    }
    v6 = (void *)v3->f0x8_64;
    v7 = 0;
    v8 = __clobbered_rcx;
    do {
        v9 = *(ptr_u *)(v6 + (v7 << 3));
        if (v9 == NULL) goto continue_b34;
        v10 = (struct s_142f7fc30_36 *)v9->f0x38_64;
        if (v10 == NULL) goto continue_b34;
        if ((a3->f0x2c_8 & 1) != 0) {
            v8 = (v8 & 0xffffffffffffff00) | v9->f0x44_8;
            if ((uint8_t)sub_144da4370(v8) == 0) goto continue_b34;
        }
        v11 = v10->f0x38_16;
        if ((uint8_t)r14 == 0) {
            if (v11 == 0) goto continue_b34;
            v8 = v10->f0x30_64;
            v12 = 0;
            while (*(uint32_u *)(v8 + (v12 << 3)) != 0x207ec4af) {
                v12 = v12 + 1;
                if (v11 == v12) goto continue_b34;
            }
        } else {
            if (v11 == 0) goto continue_b34;
            v8 = v10->f0x30_64;
            v13 = 0;
            while (*(uint32_u *)(v8 + (v13 << 3)) != 0xba83522e) {
                v13 = v13 + 1;
                if (v11 == v13) goto continue_b34;
            }
        }
        v14 = a3->f0x28_32;
        if (v14 != 0 && v9->f0x40_32 != v14) goto continue_b34;
        v15 = v10->f0x8_32;
        if (v15 == 0) goto continue_b34;
        v16 = a3->f0x20_32;
        if (v16 != 0) {
            sub_143e4ada0(&local_44, 0, v15);
            if (local_44 != v16) {
                v8 = __clobbered_rcx;
                goto continue_b34;
            }
        }
        v17 = a3->f0x18_32;
        v18 = a3->f0x1c_32;
        if (v18 == 0) {
            v19 = sub_143e47b90(0, v15, v17);
        } else {
            v19 = sub_143e47c30(v15, v17, v18);
        }
        if ((uint8_t)v19 != 0) {
            return (void *)v9;
        }
        v8 = __clobbered_rcx;
    continue_b34:
        v7 = v7 + 1;
    } while (v7 != v5);
    return NULL;
}
