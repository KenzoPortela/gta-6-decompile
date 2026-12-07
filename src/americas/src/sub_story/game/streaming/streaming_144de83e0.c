#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144de83e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/peds/peds_144e71270.h"
#include "americas/src/sub_story/game/peds/peds_144e734f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"

void sub_144de83e0(struct s_144de83e0_0 *a1, struct s_144de83e0_1 *a2)
{
    void *v1, *v3, *v10;
    uint32_t v2, v4, v5, v6, v18, v20, v24;
    uint64_t v7, v8, v9, v11, v13, v14, v15, v16, v17, v19, v21, v22, v23;
    struct class_14630f5d0 *v12;

    v1 = (void *)a1 + 5152;
    sub_140004b40(v1);
    v2 = a1->f0x8_32;
    v3 = (void *)a1->f0x10_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 272;
    v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
    if (v8 == v7) {
        sub_144d9dab0(v1); return;
    }
    v9 = v7 + 16;
    v10 = (void *)(((uint64_t)a2 + 15) & 0xfffffffffffffff0);
    v11 = v8 + 16;
    do {
        v12 = *(ptr_u *)(v3 + v11 + 8);
        v13 = (uint64_t)v12->vt->vf1;
        if (v13 != (uint64_t)class_1461aaca0__vf1) {
            ((fn_t)v13)(v12);
        } else {
            v14 = v12->f0x8_64;
            if (((uint64_t (*)(FD_ANYARGS))sub_144de8620)(240)   != v14) {
                v15 = (uint64_t)v12->vt->vf7;
                if (v15 != (uint64_t)class_14630f5d0__vf7) {
                    if (v15 != (uint64_t)sub_144e89130) {
                        ((fn_t)v15)(v12);
                    }
                } else {
                    class_14630f5d0__vf7(v12);
                }
                v16 = sub_144de8620();
                v17 = atomic_cas64((uint64_t)&v12->f0x8_64, 0xffffffffffffffff, v16);
            }
            v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
        }
        ((fn_t)a2->f0x50_64)(v10, v12);
        v19 = (uint64_t)v12->vt->vf2;
        if (v19 != (uint64_t)class_1461aaca0__vf2) {
            ((fn_t)v19)(v12);
        } else {
            v20 = atomic_add32((uint64_t)&v12->f0x10_32, 0xffffffff);
            if (v20 == 1) {
                v21 = ((uint64_t (*)(FD_ANYARGS))sub_144de8620)(112);
                v22 = atomic_cas64((uint64_t)&v12->f0x8_64, v21, 0xffffffffffffffff);
                v23 = (uint64_t)v12->vt->vf8;
                if (v23 != (uint64_t)class_14630f5d0__vf8) {
                    if (v23 != (uint64_t)sub_144e89130) {
                        ((fn_t)v23)(v12);
                    }
                } else {
                    class_14630f5d0__vf8(v12);
                }
            }
        }
        if (v5 == v4) {
            v24 = v4;
            goto continue_b25;
        }
        v24 = v5 + 1;
        for (;;) {
            if (v24 >= v4) {
                if (v24 == v4) {
                    v24 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v24 >> 4) * 272 + (v24 & 0xf)))) break;
            v24 = v24 + 1;
        }
    continue_b25:
        v11 = (uint64_t)(v24 >> 4) * 272 + (uint8_t)(v24 << 4) + 16;
        v5 = v24;
    } while (v11 != v9);
    sub_144d9dab0(v1); return;
}
