#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0f8a0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113d760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113e660.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/audio/audio_143b88030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_141d0f8a0(struct class_14652dd80 *a1)
{
    int32_t v1;
    uint32_t v2, v3, v4, v6, v7, v8, v13, v15, v17;
    void *v5, *v11, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28, *v29, *v30, *v31, *v32, *v33,
        *v34, *v35, *v36;
    uint64_t v9, v10, v16, v18, v19;
    struct s_141d0f8a0_32 *v12;
    bool v14;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b38)));
    v1 = a1->f0x133c_32 - 1;
    if (v1 > -1) {
        v2 = v1;
        for (;;) {
            sub_143b8aeb0(a1, v2);
            v3 = v2 - 1;
            if (v2 == 0) break;
            v2 = v3;
        }
    }
    v4 = a1->f0x20_32;
    v5 = ((char *)((void *)a1)) + 48;
    v6 = v4 << 4;
    if (v6 == 0) {
        v7 = 0;
    } else {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    }
    v9 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
    if (v9 != (uint64_t)(v4 & 0xfffffff) * 272) {
        v10 = v9 + 16;
        for (;;) {
            v11 = *(ptr_u *)(((char *)((void *)a1)) + v10 + 56);
            if (v11 != NULL) {
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 192)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 184)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 176)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 168)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 160)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 152)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 144)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 136)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 128)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 120)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 112)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 104)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 96)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 88)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 80)));
                sub_140dc6ed0(((struct s_140406f40_0 *)(((char *)(v11)) + 72)));
                v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492977b8));
                sub_1455060a0(v12, v11);
                if (v12->f0x18_64 != 0) {
                    sub_140189080(v12, v11);
                }
            }
            if (v7 != v6) {
                v13 = v7 + 1;
                for (;;) {
                    v14 = v13 == v6;
                    if (v13 >= v6) {
                        if (v14) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) goto L_b51;
                    v13 = v13 + 1;
                }
                v13 = v6;
            } else {
                v13 = v6;
            }
        L_b51:
            v15 = a1->f0x20_32;
            v16 = (uint64_t)(v13 >> 4) * 272 + (uint8_t)(v13 << 4);
            v10 = v16 + 16;
            if (v16 == (uint64_t)(v15 & 0xfffffff) * 272) {
                v17 = v15;
                break;
            }
            v7 = v13;
        }
    } else {
        v17 = v4;
    }
    if (v17 != 0) {
        v18 = (uint64_t)v17 * 272;
        v19 = 0;
        do {
            v20 = ((char *)((void *)a1)) + v19;
            v21 = ((char *)(v20)) + 48;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v20)) + 49;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v20)) + 50;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v20)) + 51;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v20)) + 52;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v20)) + 53;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v20)) + 54;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v20)) + 55;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v20)) + 56;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v20)) + 57;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v20)) + 58;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v20)) + 59;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v20)) + 60;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v34 = ((char *)(v20)) + 61;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
            }
            v35 = ((char *)(v20)) + 62;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
            }
            v36 = ((char *)(v20)) + 63;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
            }
            v19 = v19 + 272;
        } while (v18 != v19);
    }
    a1->f0x24_32 = 0;
    a1->f0x1640_32 = 0xffffffff;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b38))); return;
}

void class_14652dd80::dtor()
{
    uint64_t v1, v3, v4;
    uint32_t v2;
    void *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21;

    this->vt = ((struct class_14652dd80_vtbl *)((void *)&g_14652dd80));
    sub_141d0f8a0(this);
    ((struct class_1464724e0 *)((struct class_1464724e0 *)((uint64_t)this + 5472)))->dtor();
    this->f0x154c_32 = 0;
    v1 = this->f0x1550_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1548_32 = 0;
    this->f0x1550_64 = 0;
    this->f0x1440_64 = 64;
    this->f0x1338_64 = 64;
    this->f0x1130_64 = 64;
    v2 = this->f0x20_32;
    if (v2 == 0) {
        this->f0x20_64 = 16;
        ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
    }
    v3 = (uint64_t)v2 * 272;
    v4 = 0;
    do {
        v5 = ((char *)((void *)this)) + v4;
        v6 = ((char *)(v5)) + 48;
        if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
            *(uint8_t *)v6 = 128;
        }
        v7 = ((char *)(v5)) + 49;
        if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
            *(uint8_t *)v7 = 128;
        }
        v8 = ((char *)(v5)) + 50;
        if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
            *(uint8_t *)v8 = 128;
        }
        v9 = ((char *)(v5)) + 51;
        if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
            *(uint8_t *)v9 = 128;
        }
        v10 = ((char *)(v5)) + 52;
        if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
            *(uint8_t *)v10 = 128;
        }
        v11 = ((char *)(v5)) + 53;
        if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
            *(uint8_t *)v11 = 128;
        }
        v12 = ((char *)(v5)) + 54;
        if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
            *(uint8_t *)v12 = 128;
        }
        v13 = ((char *)(v5)) + 55;
        if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
            *(uint8_t *)v13 = 128;
        }
        v14 = ((char *)(v5)) + 56;
        if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
            *(uint8_t *)v14 = 128;
        }
        v15 = ((char *)(v5)) + 57;
        if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
            *(uint8_t *)v15 = 128;
        }
        v16 = ((char *)(v5)) + 58;
        if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
            *(uint8_t *)v16 = 128;
        }
        v17 = ((char *)(v5)) + 59;
        if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
            *(uint8_t *)v17 = 128;
        }
        v18 = ((char *)(v5)) + 60;
        if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
            *(uint8_t *)v18 = 128;
        }
        v19 = ((char *)(v5)) + 61;
        if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
            *(uint8_t *)v19 = 128;
        }
        v20 = ((char *)(v5)) + 62;
        if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
            *(uint8_t *)v20 = 128;
        }
        v21 = ((char *)(v5)) + 63;
        if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
            *(uint8_t *)v21 = 128;
        }
        v4 = v4 + 272;
    } while (v3 != v4);
    this->f0x20_64 = 16;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
