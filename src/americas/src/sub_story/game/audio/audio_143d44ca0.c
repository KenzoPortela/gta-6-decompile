#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d44ca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/network/network_14079e3b0.h"
#include "americas/src/sub_story/game/audio/audio_140c5cb90.h"
#include "americas/src/sub_story/game/network/network_140d660f0.h"
#include "americas/src/sub_story/game/peds/peds_140e7b640.h"
#include "americas/src/sub_story/game/network/network_1412c4d70.h"
#include "americas/src/sub_story/game/renderer/renderer_141646c10.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2dc50.h"

void sub_143d44ca0(struct s_143d44ca0_0 *a1)
{
    uint32_t v1, v3, v4, v9;
    struct s_143d44ca0_32 *v2;
    void *v5, *v6, *v7, *v14;
    struct s_143d44ca0_33 *v8;
    uint8_t v10;
    uint64_t v11, v15;
    struct s_143d44ca0_34 *v12;
    uint16_t v13;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    v7 = v6 + 156;
    v8 = (struct s_143d44ca0_33 *)sub_140e7b870(*(uint32_u *)v7);
    v9 = v8->f0x4_32;
    if (v8->f0x111_8 != 0 || v8->f0x112_8 != 1) {
        v10 = a1->f0x4_8;
        if ((((v9 != 0) | v10) & 1) == 0) {
            v8->f0x111_8 = 1;
            return;
        }
        if ((v10 & 1) == 0) {
            sub_145d2dc50(v6, (void *)v8 + 4);
        } else {
            v11 = sub_140d660f0(v6, 0);
            sub_1412c4d70(v6, (void *)v8 + 4, (uint32_t)v11);
        }
        v12 = (struct s_143d44ca0_34 *)sub_14079e3b0(*(uint32_u *)v7);
        if (v12 != NULL) {
            v13 = v12->f0x10_32;
            v14 = (void *)v12 + 88;
            sub_140e7b990(v14);
            sub_140c5cb90(v14, v6);
            if ((v13 >> 8) & 1) {
                sub_141646c20(v14, 0);
            } else {
                v12->f0xec_16 = 1;
            }
        }
    } else {
        v15 = sub_140d660f0(v6, 0);
        sub_1412c4d70(v6, (void *)v8 + 4, (uint32_t)v15);
    }
    v8->f0x111_8 = 1;
    return;
}
