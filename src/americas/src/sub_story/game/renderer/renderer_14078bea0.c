#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14078bea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a440.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"

int32_t sub_14078bea0(void *a1, uint16_t a2, uint128_t a3, struct s_14078bef0_2 *a4)
{
    struct s_14078bef0_0 *v1, *v2;

    v1 = (struct s_14078bef0_0 *)sub_144f46f20(a1, a2, 0);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        v2 = (struct s_14078bef0_0 *)sub_14078bef0(v1, a3, a4);
        a1 = (void *)__clobbered_rcx;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int32_t sub_14078bef0(struct s_14078bef0_0 *a1, uint128_t a2, struct s_14078bef0_2 *a3)
{
    uint64_t rsi;
    uint32_t v1;

    if (a1->f0x38_16 == 0) {
        v1 = 0;
    } else {
        if (a3 == NULL) {
            a3 = (struct s_14078bef0_2 *)sub_140a9a440(a1, a2, 0, -1.0f);
            if (a3 == NULL) {
                return 0;
            }
            rsi = 0;
        }
        v1 = (rsi & 0xffffffffffffff00) | ((a3->f0x70_8 & 2) >> 1);
    }
    return v1;
}
