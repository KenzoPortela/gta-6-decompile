#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141633c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140096250.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"

uint64_t sub_141633c90(void *a1, struct s_141633c90_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    struct s_141633c90_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_141633c90_32 *)a5;
    if (v1 == NULL) {
        v1 = (struct s_141633c90_32 *)sub_140dd0260(a2->f0x1e8_64, a2->f0x1f0_16);
        if (v1 == NULL) {
            if (a3 != 0) {
                v2 = a2->f0x218_32;
                if (((a4 ^ 1) | (v2 != 0)) != 0) {
                    v3 = v2;
                    v1 = (struct s_141633c90_32 *)a2;
                    *(uint32_u *)a1 = v3;
                    return (uint64_t)v1;
                }
            }
            v3 = a2->f0x214_32;
            v1 = (struct s_141633c90_32 *)a2;
            *(uint32_u *)a1 = v3;
            return (uint64_t)v1;
        }
    }
    if (a3 != 0) {
        v4 = v1->f0x20_32;
        if (((a4 ^ 1) | (v4 != 0)) != 0) {
            v3 = v4;
            *(uint32_u *)a1 = v3;
            return (uint64_t)v1;
        }
    }
    v3 = v1->f0x1c_32;
    *(uint32_u *)a1 = v3;
    return (uint64_t)v1;
}
