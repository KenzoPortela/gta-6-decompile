#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144516640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_144516640(uint32_t a1, void *a2)
{
    struct s_144516640_32 *v1;
    struct s_144516640_33 *v2;
    uint32_t v3, v4, v13, v17;
    void *v5, *v14, *v18;
    uint64_t v6, v7, v8, v10, v11, v12, v15, v16;
    struct s_144516640_34 *v9;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144516640_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x1394_32;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = (void *)v2->f0x1398_64;
        v6 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        v7 = 0;
        v4 = 0;
        do {
            v8 = v7 + 12;
            v4 = v4 + (*(uint32_u *)(v5 + v7 + 4) == a1);
            v7 = v8;
        } while (v6 != v7);
    }
    v9 = (struct s_144516640_34 *)sub_140aeb590(v4, 0, &g_14abc4288);
    *(ptr_u *)a2 = v9;
    v10 = *(uint64_u *)&g_14abce178;
    if (((v10 + 0x1fffff >= (uint64_t)v9) & (v10 <= (uint64_t)v9)) == 1) {
        v11 = *(uint64_u *)&g_14abce1e8;
        v12 = (uint64_t)a2 - v11;
        if (((v12 > 0xffffff) | ((uint64_t)a2 < v11)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            v9 = *(ptr_u *)a2;
        }
    }
    if (((v4 == 0) | (v9 == NULL)) != 0) {
        return;
    }
    v13 = v2->f0x1394_32;
    if (v13 == 0) {
        return;
    }
    v14 = (void *)v2->f0x1398_64;
    v15 = ((uint64_t)v13 << 2) + ((uint64_t)v13 << 3);
    v16 = 0;
    v17 = 0;
    do {
        v18 = v14 + v16;
        if (*(uint32_u *)(v18 + 4) == a1) {
            *(uint32_u *)((void *)v9 + v9->f0x10_32 * v17 + 40) = *(uint32_u *)v18;
            v17 = v17 + 1;
        }
        v16 = v16 + 12;
    } while (v15 != v16);
    return;
}
