#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140b73c90.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/audio/audio_1406068d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec9c0.h"
#include "americas/src/sub_story/game/physics/physics_14074c9c0.h"
#include "americas/src/sub_story/game/audio/audio_140930760.h"
#include "americas/src/sub_story/game/physics/physics_140bf6040.h"
#include "americas/src/sub_story/game/physics/physics_14405ded0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f060.h"
#include "americas/src/sub_story/game/task/ai_144f9f910.h"
#include "americas/src/sub_story/game/task/ai_144f9f930.h"
#include "americas/src/sub_story/game/audio/audio_145493220.h"

uint64_t class_14659e830::vf3(struct s_14405edf0_32 *a2)
{
    uint64_t v1;

    v1 = sub_140b73cb0(((struct s_1406eca30_0 *)(((char *)((void *)this)) + 40)), a2);
    return v1 + this->f0x20_64;
}

uint64_t sub_140b73cb0(struct s_140b73cb0_0 *a1, struct s_145493240_0 *a2)
{
    uint64_t r13;
    uint64_t rdi;
    struct s_140b73cb0_32 *v1, *v8;
    void *v2, *v10, *v14;
    uint64_t v3, v18;
    struct s_144f9f930_0 *v4;
    struct s_140b73cb0_34 *v5, *v15;
    uint32_t v6, v7, v11, v12, v13, v16;
    struct s_140b73cb0_33 *v9, *v17;
    int32_t v19;
    uint64_t local_48;

    v1 = (struct s_140b73cb0_32 *)a1->f0x8_64;
    local_48 = (uint64_t)a2;
    v2 = *(ptr_u *)(v1->f0x0_64 + 8);
    v3 = sub_145493220(*(uint8_t *)(((char *)(v2)) + 28), *(uint8_t *)(((char *)(v2)) + 29), a2);
    if (v3 == 0) {
        v4 = NULL;
    } else {
        for (;;) {
            v5 = (struct s_140b73cb0_34 *)a1->f0x0_64;
            v6 = v5->f0x0_32;
            if (v6 == 0) {
                v7 = 0;
            } else {
                v8 = (struct s_140b73cb0_32 *)a1->f0x8_64;
                v9 = (struct s_140b73cb0_33 *)v8->f0x0_64;
                v10 = (void *)v9->f0x8_64;
                v11 = v6;
                v12 = v3;
                r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + 28);
                rdi = (rdi & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v10)) + 29);
                for (;;) {
                    v13 = v12 & (v11 - 1);
                    v4 = (struct s_144f9f930_0 *)sub_144e4f060(((void *)(v5->f0x8_64)), v8->f0x8_64, v13);
                    if (v3 == sub_145493220((uint8_t)r13, (uint8_t)rdi, v4)) {
                        if ((uint8_t)sub_140bf6040(v9, a2, v4) != 0) {
                            return (uint64_t)v4;
                        }
                        v8 = (struct s_140b73cb0_32 *)a1->f0x8_64;
                        v9 = (struct s_140b73cb0_33 *)v8->f0x0_64;
                        v14 = (void *)v9->f0x8_64;
                        r13 = (r13 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v14)) + 28);
                        rdi = (rdi & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v14)) + 29);
                    }
                    if ((uint8_t)sub_144f9f910((uint8_t)r13, (uint32_t)rdi, v4) == 0) break;
                    v5 = (struct s_140b73cb0_34 *)a1->f0x0_64;
                    v11 = v5->f0x0_32;
                    v12 = v13 + 1;
                }
                v15 = (struct s_140b73cb0_34 *)a1->f0x0_64;
                v16 = v15->f0x0_32;
                if (v15->f0x4_32 != v16 * 75 / 100) {
                    sub_14405ed00(v8, v4);
                    v17 = ((struct class_14659e760 *)(*(ptr_u *)a1->f0x8_64));
                    memcpy(v4, a2, VCALL(v17, 4)(v17));
                    v18 = a1->f0x0_64 + 4;
                    *(uint32_u *)v18 = *(uint32_u *)v18 + 1;
                    break;
                }
                v7 = v16;
            }
            v19 = v7 << 1;
            sub_1406068e0(a1, (uint32_t)(v19 < 2 ? 1 : v19));
        }
    }
    return (uint64_t)v4;
}
