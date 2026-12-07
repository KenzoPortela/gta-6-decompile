#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a9c550.h"
#include "americas/src/sub_story/game/renderer/renderer_140113370.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/physics/physics_1409f6e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/renderer/renderer_141191bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_14140f340.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f0d80.h"
#include "americas/src/sub_story/game/renderer/renderer_14175bdf0.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"
#include "americas/src/sub_story/game/renderer/renderer_144f52490.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"

__regs_t sub_145a9c550(uint64_t a1, void *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint64_t r11;
    uint128_t xmm0;
    uint64_t v1, v2, v3, v10;
    uint32_t v4, v7;
    uint8_t v5, v8, v11, v12, v14, v15, v18, v19, v22;
    void *v6;
    struct s_145a9c550_34 *v9;
    struct s_140cc94e0_1 *v13;
    struct s_145a9c550_35 *v16;
    struct s_140cc94e0_1 *v17;
    struct s_145a9c550_33 *v20;
    uint16_t v21;
    uint8_t local_58[12];
    uint8_t local_48[32];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r14;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbp;
    local_28 = rbx;
    v1 = (uint32_t)a1;
    v2 = (rdi & 0xffffffffffffff00) | 1;
    v3 = *(int32_u *)(g_146756b4c + (v1 << 2)) + (uint64_t)g_146756b4c;
    switch (v1) {
    case 0:
        v4 = 128;
        v5 = 0;
        v6 = (void *)&g_148560430;
        goto L_b2;
    case 1:
        v7 = 4;
        v8 = 0;
        break;
    case 2:
        v7 = 8;
        v8 = 0;
        break;
    case 3:
        v4 = 64;
        v5 = 1;
        v6 = (void *)&g_148560438;
        goto L_b2;
    case 4:
        v7 = 16;
        v2 = 0;
        v8 = 0;
        break;
    case 5:
        v7 = 2;
        v8 = 1;
        break;
    default:
        __indirect_jump(__undef64(),   v3,   a1,   a2,   0,   v2,   a3,   a4,   g_146756b4c,   r11);
    }
    v9 = (struct s_145a9c550_34 *)a5;
    *(ptr_u *)local_48 = a2;
    v10 = v7;
    *(ptr_u *)local_58 = a4;
    *(uint32_u *)&local_48[8] = a3;
    *(uint32_u *)&local_58[8] = (uint32_t)(uint64_t)v9;
    if ((((uint8_t)v7 >> 2) & (((uint8_t)v7 & 0x1a) != 0)) == 0) {
        v11 = (uint8_t)v7 >> 3;
        if ((v11 & (((uint8_t)v7 & 0x16) != 0)) != 0) {
            v9 = (struct s_145a9c550_34 *)((v10 & 0xffffffffffffff00) | v11);
        } else {
            v12 = ((uint8_t)v7 & 0xe) != 0;
            if ((~(uint8_t)v2 & v12) != 0) {
                v9 = (struct s_145a9c550_34 *)((v10 & 0xffffffffffffff00) | v12);
            } else {
                v9 = (struct s_145a9c550_34 *)((void * (*)(FD_ANYARGS))sub_144f52490)(v7,   &xmm0);
                v13 = (struct s_140cc94e0_1 *)v9->f0x0_64;
                if (v13 != NULL) {
                    v14 = v9->f0xc_8;
                    if (v14 != 255) {
                        ((void (*)(FD_ANYARGS))sub_1415f2100)(v13, v14, 5, local_48, local_58, 0,   &xmm0,   &v9);
                    }
                }
            }
        }
    }
    v15 = (((uint8_t)v7 & 2) == 0) | v8;
    if (((((uint8_t)v7 & 0xc) == 0) & (uint8_t)v2 & v15) != 1) {
        return __regs(  ((uint64_t)v9 & 0xffffffffffffff00) | v15,   xmm0);
    }
    v16 = (struct s_145a9c550_35 *)((void * (*)(FD_ANYARGS))sub_144f52490)(v7 | 1,   &xmm0);
    v17 = (struct s_140cc94e0_1 *)v16->f0x0_64;
    if (v17 == NULL) {
        return __regs(  (uint64_t)v16,   xmm0);
    }
    v18 = v16->f0xc_8;
    if (v18 == 255) {
        return __regs(  (uint64_t)v16,   xmm0);
    }
    ((void (*)(FD_ANYARGS))sub_1415f2100)(v17, v18, 5, local_48, local_58, 0,   &xmm0,   &v16);
    return __regs(  (uint64_t)v16,   xmm0);
L_b2:
    v19 = *(uint8_t *)(sub_1452159a0() + 19);
    v20 = (struct s_145a9c550_33 *)sub_144f52490(v4);
    sub_14140f340(local_48);
    sub_14175c6c0(local_48, v20->f0x0_64, v20->f0xc_8, 0);
    v21 = *(uint16_u *)&g_148769caa;
    v22 = *(uint8_t *)&g_14a9583d8;
    *(uint8_t *)&local_48[22] = 4;
    *(uint8_t *)&local_48[20] = v22;
    *(uint16_u *)&local_48[18] = v21;
    if (v5 != 0) {
        *(uint16_u *)&local_48[18] = *(uint16_u *)&g_148527e0c;
    }
    *(uint16_u *)&local_48[16] = *(uint16_u *)&g_149c3d7e8;
    *(uint8_t *)&local_48[23] = 17;
    *(uint32_u *)&local_48[24] = 0;
    *(uint32_u *)&local_48[27] = 0;
    *(uint8_t *)&local_48[31] = v19;
    v16 = (struct s_145a9c550_35 *)((uint64_t (*)(FD_ANYARGS))sub_140b5a490)(local_48,   &xmm0);
    *(ptr_u *)v6 = v16;
    return __regs(  (uint64_t)v16,   xmm0);
}
