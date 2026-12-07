#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd8570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/physics/physics_14396b580.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

void sub_145cd8570(struct s_145cd8570_0 *a1, uint8_t a2)
{
    uint64_t v1, v11;
    bool v2;
    uint32_t v3, v4, v5, v7, v8;
    struct s_145cd8570_34 *v6;
    void *v9, *v10;
    struct s_145cd8570_32 *v12;
    struct s_14396b720_0 *v13;
    struct s_1402191e0_0 *v14;
    uint8_t local_29;

    local_29 = a2;
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = a2 != 0;
    if (v2) {
        v3 = *(uint32_u *)(v1 + 156);
        if ((uint8_t)sub_144e72580(v3) == 0) {
            v4 = 8;
        } else {
            v5 = *(uint32_u *)(sub_145226dc0(v3) + 1636);
            if (v5 == 0x1ffff) {
                v4 = 8;
            } else {
                v6 = *(ptr_u *)&g_14abb6918;
                v7 = v5 & 0x1ffff;
                v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
                if ((~v8 & v6->f0x30_32) != 0) {
                    v4 = 8;
                } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                    v4 = 8;
                } else {
                    v9 = (void *)v6->f0x0_64;
                    if (v9 == NULL) {
                        v4 = 8;
                    } else {
                        if ((uint8_t)sub_144f68b50(*(uint32_u *)(v9 + v7 * v6->f0x8_32 + 156)) == 0) {
                            return;
                        }
                        v4 = 8;
                    }
                }
            }
        }
    } else {
        v4 = 0;
    }
    a1->f0x10_32 = (a1->f0x10_32 & 0xfffffff7) | v4;
    v10 = (void *)(v1 + 156);
    v11 = sub_144e6ea40(*(uint32_u *)v10);
    if (v11 == 0) {
        v12 = (struct s_145cd8570_32 *)sub_1450f21c0(*(uint32_u *)v10);
        if (v12 == NULL) {
            return;
        }
        if (a2 == 0) {
            v13 = (struct s_14396b720_0 *)v12->f0x30_64;
            if (v13 != NULL) {
                sub_14396b720(v13, a2, 1); return;
            }
            return;
        }
    } else {
        v14 = (struct s_1402191e0_0 *)sub_144e6e9f0(v11);
        if (!v2) {
            sub_1402191e0(v14, 0xb009aa47);
            v12 = (struct s_145cd8570_32 *)sub_1450f21c0(*(uint32_u *)v10);
            if (v12 == NULL) {
                return;
            }
            v13 = (struct s_14396b720_0 *)v12->f0x30_64;
            if (v13 != NULL) {
                sub_14396b720(v13, a2, 1); return;
            }
            return;
        }
        sub_140264ac0(v14, 0xb009aa47, &local_29, 0x8000);
        v12 = (struct s_145cd8570_32 *)sub_1450f21c0(*(uint32_u *)v10);
        if (v12 == NULL) {
            return;
        }
    }
    v13 = (struct s_14396b720_0 *)sub_142d92800(v12);
    if (v13 != NULL) {
        sub_14396b720(v13, a2, 1); return;
    }
    return;
}
