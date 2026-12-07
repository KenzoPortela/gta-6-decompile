#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6db00.h"
#include "americas/src/sub_story/game/audio/audio_14000a690.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140153750.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/peds/peds_14038d530.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/audio/audio_14065fdd0.h"
#include "americas/src/sub_story/game/audio/audio_140676150.h"
#include "americas/src/sub_story/game/system/system_14067aab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e70c0.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/camera/camera_142bdb980.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/system/system_144e32150.h"

struct class_146546000 *class_146546000::ctor(struct s_14000a690_32 *a2)
{
    void *v1, *v4, *v15;
    uint64_t v2, v3, v12, v13, v14, v23;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v16, v17, v18, v19, v20, v21, v22;
    struct s_140a6db00_32 *v24;
    struct s_144e32150_1 *v25;

    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_146546000_vtbl *)((void *)&g_146546000));
    this->f0x10_64 = (uint64_t)&g_14abcdd98;
    ((struct class_14655e360 *)((struct class_14655e360 *)v1))->ctor();
    v2 = sub_144d9fa40(a2->f0x9c_32);
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) {
                            v12 = 0;
                            goto L_b8;
                        }
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = *(uint64_u *)(v2 + ((uint64_t)v6 << 3) + 160);
L_b8:
    this->f0x48_64 = (uint64_t)&g_14abcde38;
    ((struct class_146546510 *)((struct class_146546510 *)((uint64_t)this + 80)))->ctor(v12);
    v13 = sub_144d9fa40(a2->f0x9c_32);
    v14 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
    v15 = (void *)(v13 + v14);
    v16 = *(uint8_t *)(((char *)(v15)) + 24);
    if (v16 != 30) {
        v17 = v16;
    } else {
        v18 = *(uint8_t *)(((char *)(v15)) + 25);
        if (v18 != 30) {
            v17 = v18;
        } else {
            v19 = *(uint8_t *)(((char *)(v15)) + 26);
            if (v19 != 30) {
                v17 = v19;
            } else {
                v20 = *(uint8_t *)(((char *)(v15)) + 27);
                if (v20 != 30) {
                    v17 = v20;
                } else {
                    v21 = *(uint8_t *)(((char *)(v15)) + 28);
                    if (v21 != 30) {
                        v17 = v21;
                    } else {
                        v22 = *(uint8_t *)(((char *)(v15)) + 29);
                        if (v22 == 30) {
                            v23 = 0;
                            goto L_b16;
                        }
                        v17 = v22;
                    }
                }
            }
        }
    }
    v23 = *(uint64_u *)(v13 + ((uint64_t)v17 << 3) + 160);
L_b16:
    this->f0x68_64 = (uint64_t)&g_14abcded8;
    ((struct class_146546020 *)((struct class_146546020 *)((uint64_t)this + 112)))->ctor_2(v23, a2);
    this->f0x98_64 = (uint64_t)a2;
    v24 = (struct s_140a6db00_32 *)VCALL(a2, 36)(a2, v23);
    if (v24 != NULL) {
        v25 = (struct s_144e32150_1 *)v24->f0x80_64;
        if (v25 != NULL) {
            sub_144e32150(((struct class_14655e3d0 *)(v1)), v25);
        }
    }
    return this;
}
