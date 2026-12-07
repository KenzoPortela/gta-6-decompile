#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414996b0.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/network/network_1403013f0.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cad340.h"
#include "americas/src/sub_story/game/network/network_140cad360.h"
#include "americas/src/sub_story/game/network/network_141499910.h"
#include "americas/src/sub_story/game/network/network_141499cc0.h"
#include "americas/src/sub_story/game/network/network_1414e70e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_145347870.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d260.h"

struct class_146547300 *class_146547300::ctor(uint32_t a2, uint64_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    void *v2, *v3;

    v1 = a5;
    ((struct class_14654d4a0 *)((struct class_14654d4a0 *)this))->ctor();
    this->vt = ((struct class_146547300_vtbl *)((void *)&g_14654d4a0));
    ((struct class_14655d9a0 *)(this))->sub_141897e30(128);
    v2 = ((char *)((void *)this)) + 296;
    this->vt = ((struct class_146547300_vtbl *)((void *)&g_146547300));
    sub_141499cc0(((struct s_1403013f0_0 *)(v2)));
    v3 = ((char *)((void *)this)) + 8432;
    sub_145347870(((struct s_1408a0000_0 *)(v3)));
    this->f0x2118_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 8480) = 0x1e00000000;
    *(uint64_u *)(((char *)((void *)this)) + 8488) = 0;
    this->f0x2130_32 = 0;
    this->f0x2134_8 = this->f0x2134_8 & 0xfc;
    this->f0x20c8_8 = 0;
    if (a3 != 0) {
        sub_140cad360(((struct s_1408a0000_0 *)(v3)), a3, 4, 256);
    } else {
        sub_140cad360(((struct s_1408a0000_0 *)(v3)), ((uint64_t)(sub_1414e70e0())), 4, 256);
        ((void * (*)(FD_ANYARGS))sub_1414e70e0)(  &a3);
    }
    if (a4 != 0) {
        sub_1414997f0(((struct s_1403013f0_0 *)(v2)), a3, 0, ((void *)(a4)), v1, (uint8_t)a2);
    } else {
        sub_1414997d0(v2, a3, 0, a2);
    }
    return this;
}

void sub_1414997d0(void *a1, uint64_t a2, uint64_t a3, uint8_t a4)
{
    sub_1414997f0(((struct s_1403013f0_0 *)(a1)), a2, a3, 0, 0, a4);
    return;
}

void sub_1414997f0(struct s_1414997f0_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint32_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t v2;
    bool v3;

    v1 = a5;
    v2 = a6;
    sub_141499910(((struct s_1404e0f50_0 *)(a1)), a2);
    a1->f0x1e54_8 = v2;
    a1->f0x1e10_64 = a2;
    sub_1414998e0(((char *)((void *)a1)) + 7960, a2);
    sub_140cad360(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 48)), a2, 4, 256);
    sub_140cad340(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 88)), a2);
    sub_140cad340(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 128)), a2);
    sub_140cad340(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 7536)), a2);
    sub_140cad340(((struct s_1408a0000_0 *)(((char *)((void *)a1)) + 7576)), a2);
    sub_1414998d0(((struct s_1404e0f50_0 *)(a1)), a3);
    v3 = a4 != NULL;
    a1->f0x18c8_64 = v3 ? (uint64_t)a4 : (uint64_t)a1 + 200;
    a1->f0x18d0_32 = v3 ? v1 : 6144;
    a1->f0x1e18_32 = 0;
    a1->f0x1f89_8 = a1->f0x1f89_8 | 1;
    return;
}

void sub_1414998d0(struct s_1414998d0_0 *a1, uint64_t a2)
{
    a1->f0x1f00_64 = a2;
    return;
}

void sub_1414998e0(void *a1, uint64_t a2)
{
    if (a2 == 0) {
        a2 = ((uint64_t)(sub_14551d260()));
    }
    *(uint64_u *)a1 = a2;
    return;
}
