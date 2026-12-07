#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d30bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

int32_t sub_144d30bd0(uint64_t a1, struct s_144d30bd0_1 *a2, struct s_144d30bd0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rax;
    struct s_144d376c0_0 *v1;
    uint8_t v2;
    uint32_t v3, v7, v8, v9;
    struct s_144d30bd0_32 *v4;
    struct s_144d30bd0_33 *v5;
    struct s_144d30bd0_34 *v6;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;

    v1 = (struct s_144d376c0_0 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v2 = a2->f0xb8_8;
    if (v2 != 0) {
        v3 = (rax & 0xffffffffffffff00) | v2;
    } else {
        v4 = (struct s_144d30bd0_32 *)a6;
        sub_144d376c0(v1, &local_28, v4, v4->f0x30_32);
        v5 = (struct s_144d30bd0_33 *)local_38;
        v3 = ((uint64_t)v5 & 0xffffffffffffff00) | v5->f0xb8_8;
    }
    if (((uint8_t)v3 & 1) != 0) {
        return v3;
    }
    v6 = (struct s_144d30bd0_34 *)local_30;
    v7 = local_28;
    v8 = v6->f0x0_32;
    if ((v8 & 0x1e) >= 10) {
        if ((v8 >> 9) & 1) {
            sub_141a1bbd0(v6);
        } else {
            sub_145282af0(v6);
        }
    }
    v9 = (v6->f0x0_32 & 0xffffffe0) | 2;
    v6->f0x0_32 = v9;
    v6->f0x10_32 = v7;
    return v9;
}
