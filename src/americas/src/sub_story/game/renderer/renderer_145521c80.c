#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145521c80.h"
#include "americas/src/sub_story/game/scene/scene_140eca500.h"
#include "americas/src/sub_story/game/scene/scene_141581c60.h"
#include "americas/src/sub_story/game/scene/scene_141581e40.h"
#include "americas/src/sub_story/game/scene/scene_141581e50.h"
#include "americas/src/sub_story/game/scene/scene_141581e60.h"
#include "americas/src/sub_story/game/scene/scene_141581eb0.h"
#include "americas/src/sub_story/game/scene/scene_141583170.h"

void sub_145521c80(void)
{
    uint64_t v1, v2, v3, v5, v7, v8, v10, v11, v12;
    uint16_t v4;
    uint32_t v6;
    void *v9;

    if (*(uint16_u *)&g_14a9d7530 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_141581e60(*(uint64_u *)&g_14a9d7528 + v1);
            v2 = v2 + 1;
            v1 = v1 + 176;
        } while (v2 < *(uint16_u *)&g_14a9d7530);
    }
    if (*(uint16_u *)&g_14a9d7540 != 0) {
        v3 = 0;
        do {
            v4 = *(uint16_u *)&g_14a9d7530;
            v5 = v3 * 96 + *(uint64_u *)&g_14a9d7538;
            if (v4 == 0) goto continue_b13;
            v6 = *(uint32_u *)(v5 + 76);
            v7 = *(uint64_u *)&g_14a9d7528;
            v8 = v4;
            do {
                if (v6 != *(uint32_u *)(v7 + 116)) goto continue_b8;
                if (*(uint8_t *)(v5 + 92) != *(uint8_t *)(v7 + 168)) goto continue_b8;
                v9 = (void *)(v5 + 64);
                if (*(uint64_u *)v9 == v7) goto continue_b13;
                *(uint64_u *)v9 = v7;
                goto continue_b13;
            continue_b8:
                v7 = v7 + 176;
                v8 = v8 - 1;
            } while (v8 != 0);
        continue_b13:
            sub_141581e40(*(uint64_u *)v5, *(uint8_t *)(v5 + 8));
            v3 = v3 + 1;
        } while (v3 < *(uint16_u *)&g_14a9d7540);
    }
    if (*(uint16_u *)&g_14a9d7550 != 0) {
        v10 = 64;
        v11 = 0;
        do {
            v12 = *(uint64_u *)&g_14a9d7548 + v10;
            sub_145521d70(*(uint32_u *)(v12 - 4), *(uint64_u *)v12);
            v11 = v11 + 1;
            v10 = v10 + 88;
        } while (v11 < *(uint16_u *)&g_14a9d7550);
    }
    return;
}

void sub_145521d70(uint32_t a1, uint64_t a2)
{
    uint64_t v1, v5, v7;
    uint16_t v2;
    uint32_t v3;
    struct s_145521d70_32 *v4;
    uint8_t v6;

    if (a1 == 0) {
        return;
    }
    v1 = ((uint64_t)a1 << 7) + a2;
    do {
        if (*(uint8_t *)(a2 + 117) != 1) {
            *(uint64_u *)(a2 + 96) = 0;
        } else {
            v2 = *(uint16_u *)&g_14a9d7540;
            if (v2 != 0) {
                v3 = *(uint32_u *)(a2 + 104);
                v4 = *(ptr_u *)&g_14a9d7538;
                v5 = v2;
                do {
                    if (v4->f0x48_32 != v3) goto continue_b6;
                    v6 = v4->f0x5c_8;
                    if (v6 != (uint8_t)sub_141581e50(*(uint8_t *)(a2 + 116))) goto continue_b6;
                    v7 = a2 + 96;
                    if (*(uint64_u *)v7 == (uint64_t)v4) break;
                    *(ptr_u *)v7 = v4;
                    break;
                continue_b6:
                    v4 = (void *)v4 + 96;
                    v5 = v5 - 1;
                } while (v5 != 0);
            }
            sub_141581e40(*(uint64_u *)(a2 + 24), *(uint8_t *)(a2 + 32));
        }
        a2 = a2 + 128;
    } while (a2 != v1);
    return;
}
