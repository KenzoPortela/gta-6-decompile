#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142baeab0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_140b58c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3700.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/audio/audio_1450f7570.h"
#include "americas/src/sub_story/game/audio/audio_1450f75c0.h"
#include "americas/src/sub_story/game/audio/audio_1450f7620.h"

uint64_t sub_142baeab0(void)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v13;
    uint32_t v2, v12;
    uint64_t v3, v5, v14;

    v1 = *(ptr_u *)&g_149251230;
    v2 = *(uint32_u *)&g_149251228;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b11;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 24;
                v8 = ((char *)(v7)) + 8;
                v9 = ((char *)(v7)) + 16;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v7)) + 12;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = ((char *)(v10)) + 32;
                    v14 = ((uint64_t)v12 << 3) + ((uint64_t)v12 << 5);
                    do {
                        sub_144fefc30(v13);
                        v13 = ((char *)(v13)) + 40;
                        v14 = v14 - 40;
                    } while (v14 != 0);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b11:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != v3);
        v1 = *(ptr_u *)&g_149251230;
    }
    *(uint32_u *)&g_14925122c = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint32_u *)&g_149251228 = 0;
    *(uint64_u *)&g_149251230 = 0;
    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_149251178))->ctor_4();
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_1492510c8))->ctor_16();
}

uint64_t class_14658fe50::ctor_16()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14633cf00));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

struct class_14658fe50 *sub_142baec20(struct class_14658fe50 *a1, uint32_t a2)
{
    ((struct class_14658fe50 *)(a1))->ctor_4();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 176);
    }
    return a1;
}

struct s_1450f7570_16 *sub_142baec50(uint64_t a1, uint64_t a2, struct s_142baec50_2 *a3)
{
    struct s_142baec50_32 *v1;
    struct class_1465c3410 *v2;
    uint8_t local_38[24];

    v1 = (struct s_142baec50_32 *)a3->f0x0_64;
    v2 = (struct class_1465c3410 *)v1->f0x8_64;
    sub_1450f7620(((struct s_1401cbc20_1 *)(local_38)), v1, a3->f0x10_64, a3->f0x8_32);
    ((struct class_1465c3410 *)(v2))->ctor(local_38);
    sub_1450f75c0(((void *)(a3->f0x0_64)));
    *(uint64_u *)a3->f0x0_64 = 0;
    return (struct s_1450f7570_16 *)sub_1450f7570(*(uint64_u *)&local_38[16]);
}

struct class_14658fe50 *sub_142baecb0(struct class_14658fe50 *a1, uint32_t a2)
{
    ((struct class_14658fe50 *)(a1))->ctor_16();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 176);
    }
    return a1;
}
