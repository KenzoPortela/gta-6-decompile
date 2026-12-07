#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535b7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140067a10.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/audio/audio_1404b37b0.h"
#include "americas/src/sub_story/game/audio/audio_14066ec80.h"
#include "americas/src/sub_story/game/audio/audio_144eaea90.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"

uint64_t sub_14535b7c0(struct s_14535b7c0_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10, v13, v14, v15, v16;
    struct s_14535b7c0_34 *v2;
    void *v6, *v8;
    uint64_t v7, v9, v17;
    struct s_14535b7c0_32 *v11;
    struct s_14535b7c0_33 *v12;
    struct s_14535b7c0_36 *v18;

    v1 = a1->f0x2c_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab2b0));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((v1 ^ v4) <= 0x1ffff) {
            v5 = v2->f0x30_32;
            if ((v4 & v5) == v5) {
                v6 = (void *)v2->f0x0_64;
                if (v6 != NULL) {
                    v7 = a1->f0x0_64;
                    v8 = ((char *)(v6)) + v3 * v2->f0x8_32;
                    v9 = sub_14066ec80(v7, *(uint64_u *)(((char *)(v8)) + 240), *(uint16_u *)(((char *)(v8)) + 248));
                    if ((uint8_t)v9 != 0) {
                        return (v9 & 0xffffffffffffff00) | 1;
                    }
                    return sub_14066ec80(v7, *(uint64_u *)(((char *)(v8)) + 256), *(uint16_u *)(((char *)(v8)) + 264));
                }
            }
        }
    }
    v10 = a1->f0x28_32;
    if (v10 == 0x1ffff) {
        v11 = (struct s_14535b7c0_32 *)(uint64_t)v10;
    } else {
        v12 = ((struct s_14535b7c0_33 *)(*(ptr_u *)&g_1499aaf40));
        v13 = v10 & 0x1ffff;
        v14 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2));
        v15 = v10 ^ v14;
        if (v15 > 0x1ffff) {
            v11 = (struct s_14535b7c0_32 *)(uint64_t)v15;
        } else {
            v16 = v12->f0x30_32;
            if ((v14 & v16) != v16) {
                v11 = (struct s_14535b7c0_32 *)(uint64_t)v16;
            } else {
                v11 = (struct s_14535b7c0_32 *)v12->f0x0_64;
                if (v11 != NULL) {
                    v11 = (struct s_14535b7c0_32 *)((struct class_146528770 *)((struct class_146528770 *)((uint64_t)v11 + v13 * v12->f0x8_32)))->vf5();
                    if (v11 != NULL) {
                        v17 = sub_14066ec80(a1->f0x0_64, v11->f0x0_64, v11->f0x8_16);
                        if ((uint8_t)v17 != 0) {
                            return (v17 & 0xffffffffffffff00) | 1;
                        }
                        return 0;
                    }
                }
            }
        }
    }
    if (a1->f0x31_8 != 1) {
        return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
    }
    v18 = (struct s_14535b7c0_36 *)sub_140067a10(((struct s_140067a10_0 *)(*(uint64_u *)(*(uint64_u *)&g_149975a58 + 8))), a1->f0x20_32);
    if (v18 == NULL) {
        return 0;
    }
    return sub_144eaea90(v18->f0x4_32, ((void *)(v18->f0x8_64)), a1->f0x18_64);
}
