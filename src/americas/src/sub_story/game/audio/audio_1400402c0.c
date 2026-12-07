#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400402c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_14013ef90.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/scene/scene_144efb9c0.h"
#include "americas/src/sub_story/game/audio/audio_145567a10.h"
#include "americas/src/sub_story/game/audio/audio_145567ab0.h"

void sub_1400402c0(void *a1, void *a2, struct s_144ebd630_3 *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint8_t a9)
{
    struct s_1400402c0_32 *v1, *v3;
    struct s_145567a10_0 *v2;
    uint64_t v4, v7, v9, v14;
    struct s_1400402c0_33 *v5;
    uint32_t v6, v10, v12, v13, v16;
    uint16_t v8;
    struct s_1400402c0_34 *v11;
    uint8_t v15;
    uint64_t local_68;
    uint8_t local_60[28];

    v1 = *(ptr_u *)a2;
    if ((v1->f0x88_8 & 2) == 0) {
        return;
    }
    v2 = (struct s_145567a10_0 *)v1->f0x68_64;
    if (v2 == NULL) {
        sub_144efbd20(v1->f0x78_64, (uint64_t)v1->f0x8_32 << 4, 16);
        v3 = *(ptr_u *)a2;
        v4 = v3->f0x80_64;
        if (v4 == 0) {
            v4 = v3->f0x78_64;
        }
        sub_144efbdc0(v4, (uint64_t)v3->f0x8_32 << 4, 16);
    } else {
        sub_145567a10(v2);
        sub_145567ab0(*(uint64_u *)(*(uint64_u *)a2 + 104));
    }
    if (a7 > 3) {
        return;
    }
    v5 = *(ptr_u *)(a1 + ((uint64_t)a7 << 3) + 80);
    if (v5 == NULL) {
        return;
    }
    v6 = a7;
    local_68 = *(uint64_u *)(a1 + 16);
    v7 = sub_144e65310(a1 + 32, v6);
    if (((uint32_t)v7 & a5) < 256 || ((uint8_t)a5 & (uint8_t)v7) == 0) {
        return;
    }
    v8 = v5->f0x8_16;
    if (v8 == 0) {
        return;
    }
    v9 = 0;
    v10 = 0;
    do {
        v11 = *(ptr_u *)(v5->f0x0_64 + (v9 << 3));
        if (v11 != NULL) {
            v12 = a7;
            v13 = a8;
            *(ptr_u *)local_60 = a2;
            *(uint32_u *)&local_60[8] = v12;
            *(uint32_u *)&local_60[12] = a4;
            v14 = sub_14013ef90(a4, v13);
            v15 = a9;
            v16 = a5;
            *(uint32_u *)&local_60[16] = v14;
            *(uint32_u *)&local_60[20] = v10;
            *(uint32_u *)&local_60[24] = 0;
            sub_144ebd630(v11, local_68, local_60, a3, v16, v15, &a6);
            v10 = v10 + v11->f0x36_16;
        }
        v9 = v9 + 1;
    } while (v8 != v9);
    return;
}
