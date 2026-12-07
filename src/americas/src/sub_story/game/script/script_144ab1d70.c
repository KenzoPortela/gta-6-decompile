#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144ab1d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/script/script_14021f5d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"
#include "americas/src/sub_story/game/renderer/renderer_145301d10.h"

void sub_144ab1d70(struct s_144ab1d70_0 *a1, void *a2)
{
    uint64_t v1, v2, v8, v9, v10, v15;
    struct s_144ab1d70_32 *v3;
    uint32_t v4, v13, v14, v17;
    struct s_144ab1d70_33 *v5;
    struct s_144ab1d70_34 *v6, *v7, *v12;
    void *v11;
    float v16;
    uint32_t local_4c;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144ab1d70_32 *)sub_140d35050(local_48);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_145301d10(v4) == 0) {
        return;
    }
    v5 = (struct s_144ab1d70_33 *)sub_144e68150(v4);
    v6 = *(ptr_u *)a2;
    if (v6 == NULL) {
        v7 = (struct s_144ab1d70_34 *)sub_140aeb590(0, v5->f0x304_32, &g_14abc4288);
        *(ptr_u *)a2 = v7;
        v8 = *(uint64_u *)&g_14abce178;
        if (((v8 + 0x1fffff >= (uint64_t)v7) & (v8 <= (uint64_t)v7)) == 1) {
            v9 = *(uint64_u *)&g_14abce1e8;
            v10 = (uint64_t)a2 - v9;
            if (((v10 > 0xffffff) | ((uint64_t)a2 < v9)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
            }
        }
    } else {
        sub_143de0440(v6);
    }
    if (v5->f0x304_32 == 0) {
        return;
    }
    v11 = (void *)v5->f0x308_64;
    do {
        sub_140019da0(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v11 + 16) + 16), &local_4c);
        v12 = *(ptr_u *)a2;
        v13 = local_4c;
        v14 = v12->f0x8_32;
        if (v14 != v12->f0xc_32) goto continue_b14;
        if (v14 < 32) {
            v15 = 32;
        } else {
            v16 = (float)(int64_t)(uint64_t)v14;
            v17 = f32_to_i64_trunc(v16 + v16);
            v15 = (v14 == v17) + v17;
        }
        v12 = (struct s_144ab1d70_34 *)sub_140aeb590(v14, v15, v12->f0x20_64);
        sub_1410752f0(v12, *(uint64_u *)a2);
    continue_b14:
        *(uint32_u *)local_48 = v13;
        sub_140e5eee0(v12, local_48);
        sub_1414a2360(a2, v12);
        v11 = v11 + 8;
    } while ((uint64_t)v11 != ((uint64_t)v5->f0x304_32 << 3) + v5->f0x308_64);
    return;
}
