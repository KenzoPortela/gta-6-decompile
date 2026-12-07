#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14129ceb0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140030e90.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_1452d3cd0.h"

void sub_14129ceb0(void)
{
    struct s_14129cee0_0 *v1;

    v1 = *(ptr_u *)&g_14a922bd8;
    sub_14129cee0(v1);
    sub_14129cf20(v1); return;
}

void sub_14129cee0(struct class_146395130 *a1)
{
    if (a1->f0x77c0_8 == 1) {
        if ((uint8_t)sub_1452d3cd0(*(uint64_u *)&g_149df78e0) != 0) {
            sub_142eda940(a1); return;
        }
    }
    return;
}

void sub_14129cf20(struct class_146395130 *a1)
{
    void *v1;
    uint32_t v2, v3, v5, v6;
    struct s_14129cf90_0 *v4;

    v1 = (void *)a1 + 0x7800;
    sub_140004b40(v1);
    v2 = a1->f0x77f4_32;
    if (v2 != 0) {
        v3 = v2;
        do {
            v4 = (struct s_14129cf90_0 *)sub_140b44d50(a1, *(uint32_u *)(a1->f0x77f8_64 + ((uint64_t)(v3 - 1) << 2)));
            if (v4 != NULL) {
                sub_14129cf90(v4);
            }
            v5 = a1->f0x77f4_32;
            v6 = v5 - 1;
            a1->f0x77f4_32 = v6;
            v3 = v6;
        } while (v5 != 1);
    }
    sub_144d9dab0(v1); return;
}

void sub_14129cf90(struct s_14129cf90_0 *a1)
{
    void *v1, *v5;
    uint32_t v2, v3, v4, v8, v9;
    struct s_14129cf90_32 *v6;
    uint64_t v7;

    v1 = (void *)a1 + 40;
    sub_140004b40(v1);
    v2 = a1->f0x1c_32;
    if (v2 == 0) {
        sub_144d9dab0(v1); return;
    }
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)a1->f0x20_64;
        v6 = v5 + ((uint64_t)v3 << 4);
        if (*(uint8_t *)((void *)v6 + 8) == 1 && *(uint64_u *)v6 != 0) goto continue_b8;
        v7 = ((uint64_t)v4 << 4) + (uint64_t)v5;
        if ((uint64_t)&v6->f0x10_64 != v7) {
            for (;;) {
                sub_142ebff50(v6, v6->f0x10_64, v6->f0x18_8);
                if ((uint64_t)v6 + 32 != v7) {
                    v6 = (void *)v6 + 16;
                } else {
                    break;
                }
            }
            v4 = a1->f0x1c_32;
            v5 = (void *)a1->f0x20_64;
        }
        v8 = v4 - 1;
        a1->f0x1c_32 = v8;
        sub_140433170(v5 + ((uint64_t)v8 << 4));
        v3 = v3 - 1;
        v4 = a1->f0x1c_32;
    continue_b8:
        v9 = v3 + 1;
        v3 = v9;
    } while (v3 < v4);
    sub_144d9dab0(v1); return;
}
