#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_1407d3550.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

void sub_1407d33b0(struct s_1407d33b0_0 *a1)
{
    void *v1;
    int32_t v2;
    struct s_1407d34f0_0 *v3;
    uint32_t v4, v7;
    struct s_1407d34f0_0 *v5, *v6;

    v2 = a1->f0xc_32;
    v1 = (void *)a1->f0x10_64;
    v3 = (struct s_1407d34f0_0 *)sub_1407d3490((uint32_t)v2, v1, a1->f0x1c_32);
    if (((v2 < 1) | (uint8_t)sub_1407d34f0(v3, a1)) != 0) {
        return;
    }
    v4 = 0;
    v5 = NULL;
    for (;;) {
        v6 = (struct s_1407d34f0_0 *)sub_1407d3490((uint32_t)v2, v1, v4);
        if (__builtin_expect(!!((((void *)v6 == v3) | (v6 == NULL)) == 0), 0)) {
            if ((uint8_t)sub_1407d34f0(v6, a1) != 0) {
                v5 = v6;
                break;
            }
            if (v5 == NULL) {
                v5 = (uint8_t)sub_1407d3550(v6) == 0 ? NULL : v6;
            }
        }
        v7 = v4 + 1;
        if ((uint32_t)v2 != v7) goto continue_1407d342e;
        if (v3 != NULL || v5 == NULL) {
            return;
        }
        break;
    continue_1407d342e:
        v4 = v7;
    }
    sub_140d88690(v5, a1); return;
}

void *sub_1407d3490(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v4;
    struct s_1407d3490_32 *v2;

    if (__builtin_expect(!!((int32_t)a3 < 0 || a1 <= a3), 0)) {
        return NULL;
    }
    v1 = *(uint32_u *)(a2 + ((uint64_t)a3 << 2));
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            return (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    }
    return NULL;
}

int8_t sub_1407d34f0(struct s_1407d34f0_0 *a1, struct s_1407d34f0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    if ((uint8_t)sub_1407d3550(a1) == 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e52850(v1);
    if (__builtin_expect(!!((uint8_t)v2 != 0 && (a2->f0x20_8 & 0x10) != 0), 0)) {
        return 1;
    }
    if (__builtin_expect(!!((uint8_t)sub_144db7b20(v1) == 0), 1)) {
        return sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612));
    }
    return 0;
}
