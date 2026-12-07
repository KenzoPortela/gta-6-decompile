#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420ca070.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"

void sub_1420ca070(void *a1)
{
    uint32_t v1, v11, v12;
    uint64_t v2, v6;
    struct s_1420ca070_32 *v3, *v7;
    void *v4, *v5, *v8;
    struct s_1420ca070_33 *v9;
    struct s_1420ca070_34 *v10;
    uint64_t local_50;

    v1 = *(uint32_u *)a1;
    if (v1 == 0) {
        *(uint32_u *)(((char *)(a1)) + 4) = 0;
        return;
    }
    v2 = (uint64_t)a1 + (uint64_t)v1 * 1040 + 16;
    v3 = ((struct class_14669e990 *)(((char *)(a1)) + 40));
    v4 = a1;
    v5 = ((char *)(a1)) + 16;
    do {
        v6 = 16;
        v7 = v3;
        do {
            v8 = ((char *)(v4)) + v6;
            if (sub_overflow_s8(0, *(uint8_t *)v8)) goto continue_b4;
            *(uint8_t *)v8 = 128;
            v7->f0x0_64 = (uint64_t)&g_14669e990;
            ((struct class_14669e990 *)((struct class_14669e990 *)v7))->vf3();
            v7->f0x0_64 = (uint64_t)&g_14669e9b0;
            v9 = (struct s_1420ca070_33 *)v7->f0x28_64;
            if (v9 != NULL) {
                v10 = (struct s_1420ca070_34 *)v9->f0x18_64;
                local_50 = (uint64_t)v10;
                v11 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
                if (v11 == 1) {
                    VCALL(v9, 0)(v9, 1);
                }
                if (v10 != NULL) {
                    v12 = atomic_add32((uint64_t)&v10->f0x10_32, 0xffffffff);
                    if (v12 == 1) {
                        VCALL(v10, 0)(v10, 1);
                    }
                }
            }
            v7->f0x0_64 = (uint64_t)&g_146209118;
            sub_144faf870(((struct class_146209118 *)(v7)));
        continue_b4:
            v6 = v6 + 1;
            v7 = ((struct class_14669e990 *)(((char *)((void *)v7)) + 64));
        } while (v6 != 32);
        v5 = ((char *)(v5)) + 1040;
        v3 = ((struct class_14669e990 *)(((char *)((void *)v3)) + 1040));
        v4 = ((char *)(v4)) + 1040;
    } while ((uint64_t)v5 != v2);
    *(uint32_u *)(((char *)(a1)) + 4) = 0;
    return;
}
