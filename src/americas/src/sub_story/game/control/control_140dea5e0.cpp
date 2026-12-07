#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140dea5e0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/scene/scene_14053c500.h"

void class_14652bd80::sub_140dea5e0()
{
    uint32_t v1, v2, v4, v6, v8, v9, v11, v12, v14;
    void *v3;
    struct s_14053c500_0 *v5;
    struct s_140dea5e0_32 *v7;
    uint64_t v10, v13, v15;
    bool v16;

    v1 = this->f0x2c_32;
    if (v1 == 0) {
        return;
    }
    v2 = v1;
    do {
        v3 = (void *)this->f0x30_64;
        v4 = v2 - 1;
        v5 = ((struct s_1400720b0_36 *)(*(ptr_u *)v3));
        if (v2 == 1) {
            v6 = 0;
        } else {
            *(uint64_u *)v3 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v4 << 3));
            v6 = this->f0x2c_32 - 1;
        }
        this->f0x2c_32 = v6;
        if (v5 == NULL) goto continue_b9;
        sub_14053c500(v5);
        v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa28));
        v8 = ((uint64_t)v5 - v7->f0x0_64) / v7->f0x8_32;
        v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        v10 = v7->f0x20_64;
        v11 = v9 < 0xfffe0000 ? v9 + 0x20000 : (v8 & 0x1ffff) | 0x20000;
        v12 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
        v13 = v11 & 0x1ffff;
        v14 = v11 & 0xfffe0000;
        for (;;) {
            *(uint32_u *)(v7->f0x28_64 + (v13 << 2)) = ((uint32_t)v10 & 0x1ffff) | v14;
            v15 = atomic_cas64((uint64_t)&v7->f0x20_64, v10, ((v10 & 0xffffffff00000000) | v13) + 0x100000000);
            v16 = v10 == v15;
            if (v10 != v15) {
                v10 = v16 ? v10 : v15;
            } else {
                break;
            }
        }
        if (v7->f0x18_64 != 0) {
            sub_140189080(v7, v5);
        }
        v6 = this->f0x2c_32;
    continue_b9:
        v2 = v6;
    } while (v2 != 0);
    return;
}
