#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144763db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14121c9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/peds/peds_142c83a60.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144763fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/network_1452da260.h"
#include "americas/src/sub_story/game/audio/audio_145867f20.h"

int32_t class_1466723f0::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_142c83a60(((struct class_1463fa7c0 *)(this)));
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_144763e60(this);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466723f0::vf95()
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x1f8_32;
    v2 = sub_144fd53c0();
    this->f0x218_f32 = (float)(int64_t)(uint64_t)(v1 - (uint32_t)v2) * 0.001f;
    return v2;
}

void sub_144763e60(struct class_1466723f0 *a1)
{
    struct s_1452da260_0 *v1;
    uint64_t v2, v3, v5, v6, v7, v8, v11;
    struct s_144763e60_32 *v4;
    bool v9;
    uint32_t v10, v14, v17;
    void *v12, *v13;
    uint128_t v15, v16;
    uint128_t local_28;

    v1 = (struct s_1452da260_0 *)a1->f0x10_64;
    if (a1->f0x158_64 == 0) {
        if (a1->f0x160_64 != 0) {
            v2 = ((uint64_t)(sub_1452da260(v1)));
            if (v2 != 0) {
                sub_14121c9b0(((struct s_14081c390_0 *)(v2 + 7024)), 3, ((struct s_14121c9b0_2 *)(a1->f0x160_64)));
            }
        }
    } else {
        v3 = ((uint64_t)(sub_1452da260(v1)));
        if (v3 != 0) {
            sub_1458682b0(((struct s_14081c390_0 *)(v3 + 7024)), 3, ((struct s_1400016d0_33 *)(a1->f0x158_64)), 0);
        }
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v5 = v4->f0x20_64;
    for (;;) {
        if ((uint32_t)v5 == 0x1fffe) break;
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (*(uint32_u *)(v4->f0x28_64 + v6) & 0x1ffff) | (v5 & 0xffffffff00000000);
        v8 = atomic_cas64((uint64_t)&v4->f0x20_64, v5, v7);
        v9 = v5 == v8;
        if (v5 == v8) {
            v10 = atomic_add32((uint64_t)&v4->f0x10_32, 1);
            v11 = v4->f0x28_64 + v6;
            *(uint32_u *)v11 = *(uint32_u *)v11 | v4->f0x30_32;
            v12 = (void *)v4->f0x0_64;
            if (v12 == NULL) break;
            v13 = ((char *)(v12)) + v4->f0x8_32 * (uint32_t)v5;
            if (v4->f0x18_64 != 0) {
                sub_14004c030(v4, v13);
            }
            v14 = a1->f0x218_32;
            v15 = a1->f0x1c4_32;
            v16 = a1->f0x1a4_32;
            v17 = a1->f0x1e0_32;
            local_28 = *(uint128_t *)(((char *)((void *)a1)) + 304);
            ((struct class_146672830 *)((struct class_146672830 *)v13))->ctor(&local_28, v16, v15, v17, v14);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v13)), 0); return;
        }
        v5 = v9 ? v5 : v8;
    }
    __trap("bp");
}
