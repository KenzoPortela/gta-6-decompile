#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b934d0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_141b93580.h"
#include "americas/src/sub_story/game/frontend/frontend_145888840.h"

void sub_141b934d0(struct s_141b934d0_0 *a1, uint16_t a2, uint32_t a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1;
    struct s_145888840_1 *v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a6;
    v2 = (struct s_145888840_1 *)a7;
    v3 = a5;
    a1->f0x18_16 = a2;
    a1->f0x0_32 = a3;
    v4 = (void *)a1 + 32;
    sub_140ebba60(v4, v3 == 0 ? (uint64_t)&g_14678d1bb : v3);
    sub_140ebba60((void *)a1 + 40, a4 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)a4);
    *(uint128_u *)((void *)a1 + 8) = v_add64x2(*(uint128_u *)v4 & u128(0xfffffffffffffffc, 0xfffffffffffffffc), u128(0xc, 0xc));
    a1->f0x1c_32 = v1;
    v5 = (void *)a1 + 48;
    if (v2 != NULL) {
        sub_145888840(v5, v2); return;
    }
    sub_141b93580(v5, 0); return;
}
