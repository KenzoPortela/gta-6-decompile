#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d6a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/audio/audio_140d6a2a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *sub_140d6a0d0(void *a1, uint32_t a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v4, v5, v6, v7, v8, v12;
    struct s_144e3f570_0 *v2;
    struct s_144f92480_0 *v3;
    void *v9, *v11;
    struct s_140d6a0d0_32 *v10;
    uint32_t v13;
    uint8_t local_78[64];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a2;
    v2 = (struct s_144e3f570_0 *)sub_144f97130(64);
    if (v2 != NULL) {
        sub_144e3f570(v2);
    }
    v3 = (struct s_144f92480_0 *)sub_144f97130(72);
    if (v3 == NULL) {
        sub_140433170(&local_30);
    } else {
        sub_144f92480(v3);
        sub_1400f2130(&local_30, v3);
    }
    v4 = (v1 * 12 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)local_78 - v4;
    if (a2 == 0) {
        v1 = 0;
    } else {
        v6 = v1 << 4;
        v7 = 0;
        v8 = v5 + 8;
        do {
            v9 = ((char *)(a1)) + v7;
            *(uint64_u *)(v8 - 8) = ror64(*(uint64_u *)v9, 32);
            v7 = v7 + 16;
            *(uint8_t *)v8 = *(uint8_t *)(((char *)(v9)) + 8);
            v8 = v8 + 12;
        } while (v6 != v7);
    }
    ((struct class_146727740 *)((struct class_146727740 *)local_78))->ctor_2((uint32_t)v1, ((void *)(v5)), 0);
    v10 = (struct s_140d6a0d0_32 *)local_30;
    sub_144db8f30(((struct class_14667a880 *)(local_78)), v10);
    *(uint8_t *)(v5 - 16) = 1;
    sub_14521d420(v2, v10, 0, 0, __unset(stack_28));
    sub_1402a5ca0(&local_38, ((struct s_1400bd5f0_0 *)(&g_1498fa550)));
    v11 = (void *)local_38;
    if (v11 == NULL) {
        ((struct class_14655e328 *)((struct class_14655e328 *)8))->ctor(v2, 1);
    } else {
        v12 = sub_145171ec0(((uint64_t)(v11)));
        ((struct class_14655e328 *)((struct class_14655e328 *)((uint64_t)v11 + 8)))->ctor(v2, 1);
        sub_145171ef0((uint32_t)v12);
    }
    v13 = atomic_add32((uint64_t)&v10->f0x20_32, 0xffffffff);
    if (v13 == 1) {
        sub_14521d280(((struct s_140b0ad20_0 *)(v10)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 72);
    }
    return v11;
}
