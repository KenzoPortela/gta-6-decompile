#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb2a50.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_14010b1d0.h"

int32_t sub_144fb2a50(void *a1, int32_t a2, struct s_144fb2a50_2 *a3, void *a4)
{
    float v1, v10;
    uint32_t v2, v6;
    uint64_t v3, v9;
    void *v4, *v7, *v8;
    struct s_14010bb10_0 *v5;

    if (a2 < 1) {
        v1 = 0.0f;
        v2 = 0xffffffff;
    } else {
        v3 = 0;
        v1 = 0.0f;
        v2 = 0xffffffff;
        do {
            v4 = a1 + (v3 << 4);
            v5 = *(ptr_u *)v4;
            if (v5 == NULL) goto continue_b8;
            v6 = a3->f0x8_32;
            if (v6 != 0) {
                v7 = (void *)a3->f0x0_64;
                v8 = v7;
                v9 = (uint64_t)v6 << 2;
                do {
                    if (v3 != *(uint32_u *)v8) goto continue_144fb2ab9;
                    if ((~((uint64_t)v8 - (uint64_t)v7) & 0x3fffffffc) != 0) goto continue_b8;
                    break;
                continue_144fb2ab9:
                    v8 = v8 + 4;
                    v9 = v9 - 4;
                } while (v9 != 0);
            }
            if ((uint8_t)sub_14010bb10(v5) != 0) {
                v10 = as_f32((uint32_t)sub_14010bc20(v4));
                v2 = v10 > v1 ? (uint32_t)v3 : v2;
                v1 = f32_max_x86(v10, v1);
            }
        continue_b8:
            v3 = v3 + 1;
        } while (v3 != (uint32_t)a2);
    }
    *(float_u *)a4 = v1;
    return v2;
}
