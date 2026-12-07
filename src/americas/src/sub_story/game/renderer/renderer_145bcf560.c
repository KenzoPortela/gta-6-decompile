#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcf560.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/script/script_141074e60.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

void sub_145bcf560(void *a1, void *a2)
{
    struct s_145bcf560_32 *v1;
    uint32_t v2, v5;
    struct s_1451a42f0_0 *v3;
    float v4;
    uint64_t v6;

    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_32;
    if (v2 == v1->f0xc_32) {
        v3 = (struct s_1451a42f0_0 *)v1->f0x20_64;
        if (v2 > 31) {
            v4 = (float)(int64_t)(uint64_t)v2;
            v5 = f32_to_i64_trunc(v4 + v4);
            v6 = (v2 == v5) + v5;
        } else {
            v6 = 32;
        }
        v1 = (struct s_145bcf560_32 *)sub_140aeb590(v2, v6, v3);
        sub_1410752f0(v1, *(uint64_u *)a1);
    }
    sub_140e5eee0(v1, a2);
    sub_1414a2360(a1, v1); return;
}
