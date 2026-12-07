#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cddad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/vfx/vfx_140519130.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde50.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/physics/physics_144f60da0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517d710.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/audio/audio_1454883a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6730.h"

void sub_140cddad0(struct s_140cddaf0_0 *a1)
{
    sub_140cddc00(a1);
    sub_140cddaf0(a1); return;
}

void sub_140cddaf0(struct s_140cddaf0_0 *a1)
{
    uint32_t v1, v5, v7, v8;
    uint64_t v2;
    void *v3, *v4, *v9, *v10;
    struct s_140cddaf0_34 *v6;

    v1 = a1->f0x164_32;
    if ((uint8_t)sub_144f61500(a1->f0x14c_32, v1) == 0) {
        return;
    }
    a1->f0x14c_32 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656;
    *(uint32_u *)v2 = 7;
    if (v1 == 0) {
        *(uint32_u *)v2 = 21;
        return;
    }
    v3 = (void *)(((uint64_t)v1 << 2) + a1->f0x168_64);
    v4 = v3;
    do {
        v3 = v3 - 4;
        v5 = *(uint32_u *)v3;
        if (v5 == 0x1ffff) goto continue_b8;
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b8;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b8;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b8;
        v10 = v9 + v7 * v6->f0x8_32;
        if ((uint8_t)sub_1454883a0(v10) == 0) goto continue_b8;
        if ((uint8_t)sub_1405196a0(v10, 0, 0) != 0) {
            sub_140cdde50(v10);
            sub_140cdde00(a1, v4);
        }
    continue_b8:
        v4 = v4 - 4;
    } while ((uint64_t)v3 != a1->f0x168_64);
    *(uint32_u *)v2 = 21;
    return;
}

uint64_t sub_140cddc00(struct s_140cddc00_0 *a1)
{
    uint64_t v1, v2;
    uint32_t v3, v6, v8, v10, v11, v17;
    void *v4, *v5, *v7, *v12, *v13, *v14;
    struct s_140cddc00_34 *v9;
    struct s_14517d710_0 *v15;
    struct s_140cddc00_35 *v16;
    uint8_t local_90[24];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[8];

    v1 = sub_144f61550(a1);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4656;
    *(uint32_u *)v2 = 5;
    v3 = a1->f0x164_32;
    if (v3 == 0) {
        *(uint32_u *)v2 = 21;
    } else {
        v4 = (void *)(((uint64_t)v3 << 2) + a1->f0x168_64);
        v5 = (void *)a1 + 208;
        *(uint64_u *)&local_90[16] = v2;
        v6 = 0;
        do {
            v7 = v4 - 4;
            v8 = *(uint32_u *)v7;
            if (v8 != 0x1ffff) {
                v9 = *(ptr_u *)&g_14abb6918;
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((~v11 & v9->f0x30_32) == 0) {
                    if ((v11 & 0x7fe0000) == (v8 & 0xfffe0000)) {
                        v12 = (void *)v9->f0x0_64;
                        if (v12 != NULL) {
                            v13 = v12 + v10 * v9->f0x8_32;
                            v14 = v13 + 156;
                            v15 = (struct s_14517d710_0 *)sub_144e591d0(*(uint32_u *)v14);
                            if (v15 == NULL) goto continue_b18;
                            sub_14517d710(v15, local_48);
                            local_68 = *(uint128_t *)(v13 + 112);
                            sub_144dc3790(&local_68, &local_58);
                            local_78 = local_58;
                            if ((uint8_t)sub_1409481e0(v5, &local_78) != 0) goto continue_b18;
                            if ((uint8_t)sub_144f85f50(v5, local_48) != 0) goto continue_b18;
                            v16 = (struct s_140cddc00_35 *)sub_144e23bb0(*(uint32_u *)v14);
                            if (v16 != NULL && (v16->f0x10_8 & 1) != 0) {
                                *(uint32_u *)local_90 = 0;
                                *(uint64_u *)&local_90[8] = 0;
                                sub_1453b7790(local_90);
                                sub_1454b6730(v13);
                                while (*(uint32_u *)local_90 != 0) {
                                    sub_1453b77c0(local_90);
                                }
                            }
                            if ((uint8_t)sub_1405196a0(v13, 0, 1) == 0) goto continue_b18;
                            sub_140cdde50(v13);
                            sub_140cdde00(a1, v4);
                            v6 = v6 + 1;
                            goto continue_b18;
                        }
                    }
                }
            }
            sub_140cdde00(a1, v4);
        continue_b18:
            v4 = v7;
        } while ((uint64_t)v4 != a1->f0x168_64 && v6 < 10);
        v1 = *(uint64_u *)&local_90[16];
        *(uint32_u *)v1 = 21;
        if (v6 > 9) {
            return v1;
        }
    }
    v17 = *(uint32_u *)&g_14abbef40;
    a1->f0x148_32 = v17;
    return v17;
}
