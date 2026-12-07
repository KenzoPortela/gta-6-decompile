#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14269e010.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1406c2640.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a1ed0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146209258::sub_14269e010(void *a2)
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
    uint32_t v1, v5, v8;
    uint64_t v2, v3, v6, v9, v11, v12;
    void *v4;
    struct s_14269e010_32 *v7;
    struct s_1416a1f10_1 *v10;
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
    v1 = this->f0x44_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (((uint64_t)v1 << 3) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v2 = (uint64_t)&local_48 - v3;
    }
    v4 = (void *)this->f0x48_64;
    v5 = this->f0x44_32;
    if (v5 == 0) {
        return;
    }
    v6 = (uint64_t)v5 << 3;
    v7 = ((struct s_14269e010_32 *)(*(ptr_u *)v4));
    v8 = 0;
    v9 = 8;
    for (;;) {
        v10 = (struct s_1416a1f10_1 *)v7->f0x100_64;
        if (((v10 == a2) | (v10 == NULL)) == 0) {
            if (((uint64_t)(sub_144fa4da0(v10))) == (uint64_t)a2) {
                if ((uint8_t)sub_1416a1ed0(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a95dee0 + 0x20bb0))), v10, a2) != 0) {
                    *(ptr_u *)(v2 + ((uint64_t)v8 << 3)) = v10;
                    v8 = v8 + 1;
                }
            }
        }
        v7 = ((struct s_14269e010_32 *)(*(ptr_u *)(((char *)(v4)) + v9)));
        if (v7 == NULL) break;
        if (v6 != v9) {
            v9 = v9 + 8;
        } else {
            break;
        }
    }
    if (v8 != 0) {
        v11 = (uint64_t)v8 << 3;
        v12 = 0;
        do {
            ((struct class_146209258 *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408)))->sub_1406c2640(((struct s_140007c20_0 *)(*(uint64_u *)(*(uint64_u *)(v2 + v12) + 368))));
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    return;
}
