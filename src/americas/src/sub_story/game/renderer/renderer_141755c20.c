#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141755c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_141755c20(uint64_t a1, uint64_t a2, struct s_141755c20_2 *a3, uint64_t a4)
{
    struct s_141755c90_0 *v1;
    struct s_141755c20_32 *v2;
    struct s_141755c20_33 *v3;
    uint32_t v4, v5, v6;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    v1 = (struct s_141755c90_0 *)a3->f0x10_64;
    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_141755c90(v1, &local_18);
    v2 = (struct s_141755c20_32 *)local_28;
    if (v2->f0xb8_8 != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_141755c20_33 *)local_20;
    v4 = local_18;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v5 >> 9) & 1), 0)) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v6 = (v3->f0x0_32 & 0xffffffe0) | 3;
    v3->f0x0_32 = v6;
    v3->f0x10_32 = v4;
    return v6;
}

void sub_141755c90(struct s_141755c90_0 *a1, void *a2)
{
    *(uint32_u *)a2 = (f64_to_i32_trunc(a1->f0x58_f64) & 0xff) | (((f64_to_i32_trunc(a1->f0x68_f64) & 0xff) << 8) | ((f64_to_i32_trunc(a1->f0x78_f64) & 0xff) << 16));
    return;
}
