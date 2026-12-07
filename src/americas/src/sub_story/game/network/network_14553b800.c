#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14553b800.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/scene/scene_1409934b0.h"
#include "americas/src/sub_story/game/network/network_1419e20a0.h"
#include "americas/src/sub_story/game/task/ai_141d12df0.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/frontend/frontend_144eca5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/physics/physics_145318300.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14553b800(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint64_t v1, v2, v4, v5, v9, v10, v11;
    uint32_t v3, v6, v8;
    struct s_14553b800_32 *v7;
    struct s_14553b800_33 *v12, *v13, *v14;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_48 = rax;
    v1 = (uint32_t)(((uint64_t)*(uint16_u *)&g_149e4ebe0 << 3) + 15) & 0xfffffff0;
    __chkstk();
    v2 = (uint64_t)&local_48 - v1;
    v3 = *(uint32_u *)&g_149e4ebc0;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        v4 = 0;
        v6 = v3;
        do {
            v7 = *(ptr_u *)(*(uint64_u *)&g_149e4ebb8 + (v5 << 4));
            if (v7 == NULL) goto continue_b3;
            do {
                if (v7->f0x28_32 != 0) goto continue_b7;
                v8 = v7->f0x24_32;
                if (*(uint32_u *)&g_149e4ebd0 - v8 <= 511) goto continue_b7;
                v9 = v2 + (v4 << 3);
                *(uint32_u *)v9 = v8;
                *(uint16_u *)(v9 + 4) = v5;
                while (v7->f0x18_8 != 1) {
                    pause();
                }
                *(uint16_u *)(v9 + 6) = v7->f0xc_16;
                v4 = v4 + 1;
            continue_b7:
                v7 = (struct s_14553b800_32 *)v7->f0x30_64;
            } while (v7 != NULL);
            v6 = *(uint32_u *)&g_149e4ebc0;
        continue_b3:
            v5 = v5 + 1;
        } while (v5 < v6);
    }
    sub_1419e20a0(v2, v2 + (v4 << 3), v4);
    local_48 = v4 < 32 ? v4 : 32;
    if (v4 == 0) {
        return;
    }
    v10 = 0;
    do {
        v11 = *(uint64_u *)&g_149e4ebb8 + ((uint32_t)*(uint16_u *)(v2 + (v10 << 3) + 4) << 4);
        v12 = *(ptr_u *)v11;
        if (v12 == NULL) goto continue_b25;
        v13 = v12;
        for (;;) {
            if (v12->f0x28_32 != 0) {
                v13 = v12;
                v12 = (struct s_14553b800_33 *)v12->f0x30_64;
            } else if (*(uint32_u *)&g_149e4ebd0 - v12->f0x24_32 < 512) {
                v13 = v12;
                v12 = (struct s_14553b800_33 *)v12->f0x30_64;
            } else {
                v14 = (struct s_14553b800_33 *)v12->f0x30_64;
                *(ptr_u *)((uint64_t)v12 == *(uint64_u *)v11 ? v11 : (uint64_t)&v13->f0x30_64) = v14;
                sub_140993f00(v12);
                if ((uint8_t)sub_144eca830(&g_149e4ec00, v12) == 0) {
                    sub_140093420(sub_144fc99c0(0, 0), v12);
                } else {
                    sub_144eca860(&g_149e4ec00, v12);
                }
                v12 = v14;
            }
            if (v12 == NULL) break;
        }
    continue_b25:
        v10 = v10 + 1;
    } while (v10 != local_48);
    return;
}
