#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145478a20.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/camera/camera_140b2e630.h"

void sub_145478a20(void)
{
    struct s_145478a20_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v7, v8, v10, v14;
    void *v4, *v6, *v9, *v13;
    bool v11;
    uint8_t v12;

    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
            v6 = v4 + v5 * v1->f0x8_32;
            sub_140b2e8a0(v6);
            sub_140b2ea10(v6);
        }
        v7 = v3 + 1;
        v3 = v7;
    } while ((uint32_t)v2 != v3);
    v8 = 0;
    do {
        v9 = (void *)v1->f0x0_64;
        v10 = v8 & 0x1ffff;
        v11 = (~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v10 << 2)) & v1->f0x30_32) != 0;
        v12 = (v9 == NULL) | v11;
        if (v12 == 0) {
            v13 = v9 + v10 * v1->f0x8_32;
            VCALL(v13, 25)(v13, v11, v12);
            sub_140b2eb90(v13);
            sub_140b2e630(v13);
        }
        v14 = v8 + 1;
        v8 = v14;
    } while ((uint32_t)v2 != v8);
    return;
}
