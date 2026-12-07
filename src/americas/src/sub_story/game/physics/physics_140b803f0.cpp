#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140b803f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400091b0.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b220.h"
#include "americas/src/sub_story/game/scene/scene_145054ec0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"

struct class_14667ab40 *class_14667ab40::vf0(uint32_t a2)
{
    sub_140b80480(this);
    sub_145054ec0(((struct s_14019ab30_1 *)(((char *)((void *)this)) + 248)));
    sub_145054ec0(((struct s_14019ab30_1 *)(((char *)((void *)this)) + 232)));
    sub_144e3f350(((struct s_140034e90_1 *)(((char *)((void *)this)) + 168)));
    sub_144e3f350(((struct s_140034e90_1 *)(((char *)((void *)this)) + 104)));
    sub_14521d280(((struct s_140b0ad20_0 *)(((char *)((void *)this)) + 32)));
    if (a2 != 0) {
        if ((uint8_t)sub_144eca830(((struct s_140435860_1 *)(&g_149e4eb20)), ((uint64_t)(this))) == 0) {
            sub_140093420(sub_144fc99c0(0, 0), ((uint64_t)(this)));
        } else {
            sub_144eca860(((struct s_14033ded0_1 *)(&g_149e4eb20)), this);
        }
    }
    return this;
}

uint64_t sub_140b80480(struct s_140b80480_0 *a1)
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    uint64_t local_40;

    v1 = a1->f0x108_32;
    for (;;) {
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x108_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 == v2) {
                sub_14503b220(((struct s_14019ab30_0 *)(a1)));
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 264)))));
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v4 = v1;
            v5 = atomic_cas32((uint64_t)&a1->f0x108_32, v1, v1 + 0x10000);
            v6 = v1 == v5;
            if (v1 != v5) {
                v1 = v6 ? v4 : (uint64_t)v5;
                continue;
            }
            v7 = ((uint32_t)a1->f0x118_64 >> 7) & 0xffffff;
            if (v7 != 0) {
                v8 = a1->f0x118_64;
                v9 = v7;
                for (;;) {
                    if (v8 < 4294967296) {
                        pause();
                        v8 = a1->f0x118_64;
                    } else {
                        v10 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                        v11 = v8 == v10;
                        v12 = v11 ? v8 : v10;
                        if (v8 == v12) goto L_b17;
                        v8 = v12;
                    }
                    if (v9 == 1) break;
                    v9 = v9 - 1;
                }
            }
            v13 = a1->f0x118_64;
            do {
                local_40 = v13;
                for (; v13 <= 4294967295; v13 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 280, 1, &local_40) != 0) goto L_b17;
                }
                v14 = atomic_cas64((uint64_t)&a1->f0x118_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                v15 = v13 == v14;
                v13 = v15 ? v13 : v14;
            } while (local_40 != (uint64_t)v13);
        L_b17:
            v1 = v4;
        }
    }
}
