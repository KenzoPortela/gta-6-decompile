#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a3890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/network/network_1416e7bc0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

struct s_1436a3890_16 *class_1464d3470__vf63(uint64_t a1, struct s_1436a3890_1 *a2)
{
    struct s_1436a3890_16 *v1;
    struct s_1436a3890_32 *v2;
    uint8_t v3;

    v1 = (struct s_1436a3890_16 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1436a3890_32 *)v1->f0x10a8_64;
        if (v2 != NULL) {
            v3 = (uint8_t)sub_14068b2e0((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xcb0_8) ^ 1;
            return sub_1416e7c50(v2, v3);
        }
    }
    return v1;
}
