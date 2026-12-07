#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141dd72b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/task/ai_1403ade50.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/network/network_140d01e10.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/peds/peds_1410381a0.h"
#include "americas/src/sub_story/game/vfx/vfx_141feee90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/peds/peds_143014e60.h"
#include "americas/src/sub_story/game/peds/peds_143015c30.h"
#include "americas/src/sub_story/game/physics/physics_144fd55e0.h"

void sub_141dd72b0(struct s_141dd72b0_0 *a1, struct s_1401331f0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v10, v14, v15, v16;
    struct s_141dd72b0_32 *v2;
    void *v5, *v8, *v9;
    uint64_t v6, v11, v13, v17;
    struct s_141dd72b0_34 *v12;
    struct s_142dc30c0_0 *v18;
    uint32_t local_1c;

    v1 = a1->f0x100_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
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
    v6 = v3 * v2->f0x8_32;
    v7 = a1->f0xc0_32;
    local_1c = v7;
    if (v7 == 0) {
        return;
    }
    v8 = v5 + v6;
    v9 = v8 + 156;
    if ((uint8_t)sub_144fd55e0(*(uint32_u *)v9) == 0) {
        return;
    }
    if ((uint8_t)sub_141feee90(a1->f0xb8_32) != 0) {
        if ((uint8_t)sub_140e6b0e0(v8, a1) == 0) {
            return;
        }
    }
    v10 = a1->f0x118_32;
    v11 = (uint64_t)v10 & 0x1ffff;
    if (v11 != 0x1ffff) {
        v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
        if (v12 == NULL) {
            v13 = v10;
        } else {
            v14 = v10 >> 22;
            v15 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v15 >> 17) & 0x3ff) != v14) {
                v13 = v14;
            } else {
                v16 = v12->f0x30_32;
                if ((v15 & v16) != v16) {
                    v13 = v16;
                } else {
                    v13 = v12->f0x0_64;
                    if (v13 != 0 && (a1->f0xe3_8 & 0x10) == 0) {
                        if ((uint8_t)sub_1410381a0(v13 + (uint32_t)v11 * v12->f0x8_32, v8, &local_1c) == 0) {
                            return;
                        }
                        v13 = __clobbered_rcx;
                    }
                }
            }
        }
    } else {
        v13 = v10;
    }
    if ((uint8_t)sub_140005970((v13 & 0xffffffffffffff00) | *(uint8_t *)(a1->f0x150_64 + 164)) != 0) {
        return;
    }
    if ((uint8_t)sub_143015c30(a1) != 0) {
        return;
    }
    if ((uint8_t)sub_143014e60(a1) == 0) {
        v17 = VCALL(a1, 3)(a1);
        if ((uint8_t)sub_1403ade50((uint32_t)v17) == 0) {
            v18 = (struct s_142dc30c0_0 *)sub_140d01e10(*(uint32_u *)v9);
            if (v18 != NULL) {
                sub_142dc30c0(v18, a1, a2); return;
            }
        }
    }
    return;
}
