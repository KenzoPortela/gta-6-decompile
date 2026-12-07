#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aaba00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabc60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabc70.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_140aaba00(void)
{
    sub_140aaba10();
    return 1;
}

void sub_140aaba10(void)
{
    uint128_t v1;
    uint32_t v2, v9, v11;
    uint64_t v3;
    uint8_t v4, v6, v10;
    void *v5, *v7, *v8;

    sub_140004b40(&g_14763b258);
    v1 = *(uint32_u *)&g_14abbef4c;
    v2 = *(uint32_u *)&g_14abbef40;
    v3 = 0;
    v4 = 0;
    do {
        v5 = (void *)g_147615645 + v3;
        v6 = *(uint8_t *)v5;
        if (v6 == 0) goto continue_b2;
        v7 = (void *)&g_147614330 + v3;
        if (v6 == 4) {
            v8 = *(ptr_u *)(g_147615608 + v3);
            if (v8 == NULL) {
                v8 = *(ptr_u *)(g_147615600 + v3);
            }
            if (v8 == NULL) {
                v9 = v2 - *(uint32_u *)(g_147615638 + v3);
                v10 = v9 > *(uint32_u *)(g_14761563c + v3);
            } else if (*(uint8_t *)(v8 + 19) == 1) {
                v10 = *(uint8_t *)(v8 + 26) ^ 1;
            } else {
                v11 = v2 - *(uint32_u *)(g_147615638 + v3);
                v10 = v11 > *(uint32_u *)(g_14761563c + v3);
            }
            if (v10 != 0) {
                sub_14094bfa0(v7);
            }
        } else {
            sub_140aabb10(v7, v1);
        }
        v4 = *(uint8_t *)v5 != 0 ? 1 : (uint32_t)v4;
    continue_b2:
        v3 = v3 + 4896;
    } while (v3 != 0x26400);
    *(uint8_t *)&g_14763a940 = v4 & 1;
    sub_144d9dab0(&g_14763b258); return;
}

__regs_t sub_140aabb10(struct s_140aabb10_0 *a1, uint128_t a2)
{
    uint128_t xmm0;
    struct s_140aabb10_32 *rax;
    struct s_140aabb10_32 *v1;
    uint8_t v2, v3;

    if (a1->f0x1315_8 == 4) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    a1->f0x131e_8 = a1->f0x131e_8 & 0x7f;
    a1->f0x131f_8 = a1->f0x131f_8 | 2;
    sub_140aabc70(a1);
    v1 = (struct s_140aabb10_32 *)a1->f0x12d8_64;
    rax = (struct s_140aabb10_32 *)a1->f0x12d0_64;
    if (((uint64_t)v1 | (uint64_t)rax) == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v2 = a1->f0x131e_8;
    if ((v2 & 2) == 0 && (v2 & 1) == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    a1->f0x131e_8 = (v2 & 0xbf) | (*(uint8_t *)((v1 != NULL ? (uint64_t)v1 : (uint64_t)rax) + 19) << 6);
    if (a1->f0x1314_8 == 0) {
        v3 = a1->f0x1315_8;
        if (v3 != 1) {
            if (v3 != 2) {
                sub_140ab98f0(a1);
            } else {
                sub_140aabc60(a1, 3);
            }
        } else {
            sub_140aabc60(a1, 2);
            sub_140ab98f0(a1);
        }
    }
    if (a1->f0x1315_8 == 2) {
        sub_140ab31f0(a1);
    }
    if (a1->f0x1314_8 == 0) {
        sub_140aabc60(a1, 3);
    }
    ((void (*)(FD_ANYARGS))sub_140aabe60)(a1, a2,   &xmm0,   &rax);
    if (a1->f0x1315_8 == 3 || (a1->f0x131e_8 & 0x40) != 0) {
        rax = (struct s_140aabb10_32 *)sub_140ab9440(a1);
        if ((uint8_t)(uint64_t)rax != 0) {
            sub_140526c50(a1);
            a1->f0x131e_8 = a1->f0x131e_8 & 0xfc;
            a1->f0x1308_32 = *(uint32_u *)&g_14abbef40;
            return __tailcall(sub_140aabc60(a1, 4));
        }
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
