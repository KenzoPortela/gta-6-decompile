#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a29330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140053840.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425ef750.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/task/ai_1452ef740.h"

uint64_t class_1463de920::vf16()
{
    sub_140a29370(((struct s_14022d310_0 *)(*(uint64_u *)&g_1492d7930)), (uint64_t)1 << (this->f0xc_8 & 0x3f));
    return sub_140a293f0((uint64_t)1 << (this->f0xc_8 & 0x3f));
}

void sub_140a29370(struct s_140a29370_0 *a1, uint64_t a2)
{
    struct s_140a29370_32 *v1;
    int64_t v2;
    void *v3;

    v1 = (struct s_140a29370_32 *)a1->f0x980_64;
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x1a0_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = ((char *)((void *)a1)) + 4472;
    do {
        if ((uint8_t)sub_1425efbb0(a1, (uint32_t)v2) != 0) {
            sub_1452ef740(((struct s_1400016d0_33 *)(*(uint64_u *)v3)), a2);
            v1 = (struct s_140a29370_32 *)a1->f0x980_64;
        }
        v2 = v2 + 1;
        v3 = ((char *)(v3)) + 24;
    } while (v2 < (int32_t)v1->f0x1a0_32);
    return;
}

uint64_t sub_140a293f0(uint64_t a1)
{
    struct s_140a293f0_32 *v1, *v2, *v5, *v6, *v7;
    struct s_140a293f0_33 *v3;
    struct s_1452ef740_0 *v4;
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(&g_14ab4e8d0)));
    v1 = ((struct s_140a293f0_32 *)(*(ptr_u *)&g_14ab4e8f8));
    if (v1 == NULL) {
        return sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    }
    for (;;) {
        v2 = (struct s_140a293f0_32 *)v1->f0x10_64;
        if (v2 != NULL) {
            v1 = v2;
        } else {
            break;
        }
    }
    for (;;) {
        if ((v1->f0x2ea_8 & 2) == 0 && (int32_t)v1->f0x250_32 >= 1) {
            v3 = (struct s_140a293f0_33 *)sub_1450fb340(v1->f0x270_32);
            if (v3 != NULL && v3->f0x30_8 != 12) {
                v4 = (struct s_1452ef740_0 *)sub_1450fb340(*(uint32_u *)(*(uint64_u *)v1->f0x240_64 + 624));
                if (v4 != NULL) {
                    sub_1452ef740(v4, a1);
                    sub_1452ef740(((struct s_1400016d0_33 *)(v3)), a1);
                }
            }
        }
        v5 = (struct s_140a293f0_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
        if (v5 != NULL) {
            v1 = v5;
            for (;;) {
                v6 = (struct s_140a293f0_32 *)v1->f0x10_64;
                if (v6 == NULL) break;
                v1 = v6;
            }
        } else {
            v7 = v1;
            for (;;) {
                v1 = (struct s_140a293f0_32 *)v7->f0x18_64;
                if (v1 == NULL) {
                    return sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
                }
                if ((uint64_t)v7 != (v1->f0x8_64 & 0xfffffffffffffffe)) break;
                v7 = v1;
            }
        }
    }
}
