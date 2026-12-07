#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cb610.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402af090.h"
#include "americas/src/sub_story/game/task/ai_1402eaeb0.h"
#include "americas/src/sub_story/game/text/text_1417dd5b0.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"

void class_146704bb0::sub_1457cb610(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1457cb610_32 *v1;
    struct s_1457cb610_33 *v2;
    uint64_t v3, v4;
    uint32_t v5, v7, v9, v10, v11, v12;
    void *v6, *v8, *v13;
    uint64_t local_28;
    uint8_t local_20[12];

    v1 = (struct s_1457cb610_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1457cb610_33 *)v1->f0x58_64;
    if (v2 == NULL) {
        return;
    }
    if (this->f0xd4_8 == 1) {
        if (this->f0xd6_8 == 0) {
            v3 = v2->f0x28_64;
            *(ptr_u *)local_20 = &local_28;
            *(uint32_u *)&local_20[8] = 1;
            local_28 = v3;
            sub_1402eaeb0(((char *)((void *)this)) + 188, ((struct s_14001b020_1 *)(local_20)), 3, (a4 & 0xffffffffffffff00) | 9, 0);
            return;
        }
    }
    if (this->f0xd5_8 != 1) {
        return;
    }
    v4 = this->f0xb0_64;
    v5 = *(uint32_u *)(*(uint64_u *)&g_14ab42f18 + ((v4 % *(uint32_u *)&g_14ab42f20) << 2));
    if (v5 == -1) {
        return;
    }
    v6 = *(ptr_u *)&g_14ab42f08;
    v7 = v5;
    for (;;) {
        v8 = ((char *)(v6)) + ((uint64_t)v7 << 4);
        if (*(uint64_u *)v8 == v4) break;
        v9 = *(uint32_u *)(((char *)(v8)) + 12);
        if (v9 == -1) {
            return;
        }
        v7 = v9;
    }
    v10 = *(uint32_u *)(((char *)(v8)) + 8);
    if (v10 != -1) {
        v11 = v10 & 0x3fffff;
        if (v11 != 0x3fffff) {
            v12 = *(uint32_u *)&g_14ab42e94;
            v13 = ((char *)((void *)this)) + 168;
            sub_1451d0a60(local_20, ((v12 & 0x3f) << 22) | v11, v12);
            sub_144fefc40(v13, *(uint32_u *)local_20, (__clobbered_r8 & 0xffffffffffff0000) | 38);
        }
    }
    return;
}
