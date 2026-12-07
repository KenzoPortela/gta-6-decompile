#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b9d750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ba60.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad3d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bdcf0.h"

void class_1461dd2c0::vf10(struct s_140057810_32 *a2)
{
    uint32_t v1;

    v1 = a2->f0xc_32;
    if (__builtin_expect(!!(v1 == 18), 1)) {
        ((struct class_1461dd1f0 *)(this))->sub_14041b110(a2); return;
    }
    if (v1 == 5) {
        sub_141b9d770(this, a2); return;
    }
    return;
}

uint64_t sub_141b9d770(struct class_1461dd2c0 *a1, struct s_141b9d770_1 *a2)
{
    struct s_141b9d770_32 *v1;
    uint64_t v2, v3, v7, v12, v17;
    uint32_t v4, v8, v9, v10, v13, v14, v16;
    struct s_141b9d770_34 *v5;
    struct s_140cad790_1 *v6;
    int32_t v11;
    uint16_t v15;
    void *v18, *v19;

    v1 = (struct s_141b9d770_32 *)VCALL(a2, 4)(a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612));
    if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
        return v2;
    }
    v3 = VCALL(a2, 5)(a2);
    if ((uint8_t)v3 == 0) {
        return v3;
    }
    v4 = v1->f0x9c_32;
    v5 = (struct s_141b9d770_34 *)sub_144fa1860(v4);
    if (v5 == NULL) {
        return (uint64_t)v5;
    }
    v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v6 == NULL || (v5->f0xe58_8 & 0x40) != 0) {
        return (uint64_t)v5;
    }
    v7 = sub_144e238f0(v4);
    if ((uint8_t)v7 != 0) {
        return v7;
    }
    v8 = v1->f0xe8_32 & 0x380000;
    if (__builtin_expect(!!(v8 == 0x180000), 0)) {
        return v8;
    }
    v9 = *(uint32_u *)&g_149f13f40;
    if (__builtin_expect(!!((uint8_t)sub_144fe0120(v1, v6, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0), 0)) {
        v10 = 1;
    } else if ((uint8_t)sub_140cad6d0(v1, v6, 1, 0, 0, 0, 1, 1, 1, 1) == 0) {
        v10 = 1;
    } else {
        v1 = (struct s_141b9d770_32 *)sub_144da10f0(v1->f0x9c_32);
        if (*(int8_t *)(((char *)((void *)v1)) + 961) > -1) {
            return (uint64_t)v1;
        }
        v11 = *(uint32_u *)(((char *)((void *)v1)) + 952);
        if (v11 < 1) {
            return (uint64_t)v1;
        }
        v12 = 0;
        for (;;) {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v12 << 2) + 850) << 16 == 0xcf0000) {
                v10 = 0;
                break;
            }
            v12 = v12 + 1;
            if ((uint64_t)v11 == v12) {
                return (uint64_t)v1;
            }
        }
    }
    v1 = (struct s_141b9d770_32 *)sub_1456bdcf0(v10);
    if (v1 != NULL) {
        v13 = a2->f0xc_32;
        v14 = *(uint32_u *)(((char *)((void *)v1)) + 12);
        v15 = a1->f0x30_16;
        v16 = *(uint32_u *)(((char *)((void *)v1)) + 16) * 1000 + v9;
        if (v15 != a1->f0x32_16) {
            v17 = v15;
        } else {
            sub_14041ba60(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 40)), (uint64_t)v15 + 16, v15);
            v17 = a1->f0x30_16;
        }
        v18 = (void *)a1->f0x28_64;
        v1 = (struct s_141b9d770_32 *)(uint64_t)((uint32_t)(uint16_t)v17 << 4);
        a1->f0x30_16 = v17 + 1;
        v19 = ((char *)(v18)) + (uint64_t)v1;
        *(uint32_u *)v19 = v13;
        *(uint32_u *)(((char *)(v19)) + 4) = v14;
        *(uint32_u *)(((char *)(v19)) + 8) = v16;
        *(uint8_t *)(((char *)(v19)) + 12) = 1;
    }
    return (uint64_t)v1;
}
