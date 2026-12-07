#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144587530.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144557d60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14457ff50.h"

uint64_t class_1466324c0::vf11(struct s_140b79aa0_1 *a2, uint32_t a3, uint64_t a4, uint8_t a5)
{
    struct s_140182f60_0 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;
    uint8_t local_38[32];

    if ((a5 & 2) == 0) {
        v1 = (struct s_140182f60_0 *)((uint64_t)a3 << 6);
        v2 = this->f0x68_64 + (uint64_t)v1;
        v3 = *(uint32_u *)v2;
        if (v3 > 14) {
            return (uint64_t)v1;
        }
        switch ((uint64_t)v3) {
        case 0: case 1: case 4: case 9: case 10: case 11: case 13: case 14:
            sub_140182f60(((struct s_140182f60_0 *)(local_38)), 3);
            *(v256_u *)a2 = *(v256_u *)local_38;
            a2->f0x4_32 = 3;
            v1 = (struct s_140182f60_0 *)&g_149e30008;
            a2->f0x10_64 = (uint64_t)v1;
            return (uint64_t)v1;
        case 2: case 3: case 5:
            sub_140183f90(((struct s_140183f90_0 *)(local_38)), ((void *)(sub_144580750(((void *)(this->f0x18_64)), *(uint16_u *)(this->f0x48_64 + (uint64_t)*(uint32_u *)(v2 + 4) * 48 + 2)))), 257, 0);
            *(v256_u *)a2 = *(v256_u *)local_38;
            a2->f0x4_32 = 12;
            v1 = (struct s_140182f60_0 *)&g_149e2fff0;
            a2->f0x10_64 = (uint64_t)v1;
            return (uint64_t)v1;
        case 6:
            v4 = *(ptr_u *)(*(uint64_u *)(this->f0x48_64 + (uint64_t)*(uint32_u *)(v2 + 4) * 48 + 32) + 16);
            sub_140183f90(((struct s_140183f90_0 *)(local_38)), v4, 257, 0);
            *(v256_u *)a2 = *(v256_u *)local_38;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 4))(v4, __noarg, 257, 0)   == 9) {
                a2->f0x4_32 = 12;
                v1 = (struct s_140182f60_0 *)&g_149e2fff0;
                a2->f0x10_64 = (uint64_t)v1;
                return (uint64_t)v1;
            }
            break;
        case 7:
            sub_140183f90(((struct s_140183f90_0 *)(local_38)), ((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x48_64 + (uint64_t)*(uint32_u *)(v2 + 4) * 48 + 32) + 16))), 257, 0);
            *(v256_u *)a2 = *(v256_u *)local_38;
            a2->f0x4_32 = 13;
            v1 = (struct s_140182f60_0 *)&g_149e2fff0;
            a2->f0x10_64 = (uint64_t)v1;
            return (uint64_t)v1;
        case 8:
            sub_140183f90(((struct s_140183f90_0 *)(local_38)), ((void *)(*(uint64_u *)(this->f0x48_64 + (uint64_t)*(uint32_u *)(v2 + 4) * 48 + 32))), 257, 0);
            *(v256_u *)a2 = *(v256_u *)local_38;
            break;
        case 12:
            goto L_b4;
        default:
            __unreachable();
        }
        a2->f0x4_32 = 11;
        v1 = (struct s_140182f60_0 *)&g_149e30340;
        a2->f0x10_64 = (uint64_t)v1;
        return (uint64_t)v1;
    }
L_b4:
    v1 = (struct s_140182f60_0 *)sub_140182f60(((struct s_140182f60_0 *)(local_38)), 1);
    *(v256_u *)a2 = *(v256_u *)local_38;
    return (uint64_t)v1;
}
