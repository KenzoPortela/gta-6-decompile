#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14161cbe0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003b670.h"
#include "americas/src/sub_story/game/audio/audio_14003b770.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/audio/audio_141165f80.h"
#include "americas/src/sub_story/game/audio/audio_1443b2800.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465fa3f0 *class_1465fa3f0::deleting_dtor(uint32_t a2)
{
    void *v1, *v2;

    this->vt = ((struct class_1465fa3f0_vtbl *)((void *)&g_1465fa3f0));
    this->vf2();
    v1 = (void *)this->f0x90_64;
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    v2 = (void *)this->f0x88_64;
    if (v2 != NULL) {
        VCALL(v2, 2)(v2);
    }
    this->vt = ((struct class_1465fa3f0_vtbl *)((void *)&g_1465fa460));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 184);
    }
    return this;
}

int8_t class_1465fa3f0::vf2()
{
    uint32_t v1, v2, v5, v7, v9;
    bool v3, v6, v11, v15;
    uint64_t v4;
    int64_t v8, v10, v12, v13, v14;
    struct s_14161cc50_32 *v16;
    uint64_t local_38;

    ((struct class_1465fa460 *)((struct class_1465fa460 *)this))->vf2();
    sub_141165f80(this);
    if (this->f0x88_64 != 0) {
        v1 = *(uint32_u *)&g_149e581a8;
        for (;;) {
            if ((v1 & 0x10000ff) == 0) {
                v2 = atomic_cas32((uint64_t)&g_149e581a8, v1, v1 | 0x1000000);
                v3 = v1 == v2;
                if (v1 == v2) break;
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
            } else {
                v4 = v1;
                v5 = atomic_cas32((uint64_t)&g_149e581a8, v1, v1 + 0x10000);
                v6 = v1 == v5;
                if (v1 != v5) {
                    v1 = v6 ? v4 : (uint64_t)v5;
                    continue;
                }
                v7 = ((uint32_t)*(uint64_u *)&g_149e581b8 >> 7) & 0xffffff;
                if (v7 != 0) {
                    v8 = *(uint64_u *)&g_149e581b8;
                    v9 = v7;
                    for (;;) {
                        if (v8 < 4294967296) {
                            pause();
                            v8 = *(uint64_u *)&g_149e581b8;
                        } else {
                            v10 = atomic_cas64((uint64_t)&g_149e581b8, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                            v11 = v8 == v10;
                            v12 = v11 ? v8 : v10;
                            if (v8 == v12) goto L_b18;
                            v8 = v12;
                        }
                        if (v9 == 1) break;
                        v9 = v9 - 1;
                    }
                }
                v13 = *(uint64_u *)&g_149e581b8;
                do {
                    local_38 = v13;
                    for (; v13 <= 4294967295; v13 = local_38) {
                        if ((uint8_t)sub_140006180(&g_149e581b8, 1, &local_38) != 0) goto L_b18;
                    }
                    v14 = atomic_cas64((uint64_t)&g_149e581b8, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v15 = v13 == v14;
                    v13 = v15 ? v13 : v14;
                } while (local_38 != (uint64_t)v13);
            L_b18:
                v1 = v4;
            }
        }
        v16 = (struct s_14161cc50_32 *)this->f0x88_64;
        if (v16->f0x8_32 == 1) {
            VCALL(v16, 4)(v16);
            v16 = (struct s_14161cc50_32 *)this->f0x88_64;
            if (v16 == NULL) goto L_b21;
        }
        VCALL(v16, 2)(v16);
        this->f0x88_64 = 0;
    L_b21:
        sub_140465670(((struct s_14002cd70_36 *)(&g_149e581a8)));
    }
    this->f0xa8_32 = 0;
    sub_14003b670(this, 0);
    sub_1443b2930(this, 0xffffffff);
    return 1;
}
