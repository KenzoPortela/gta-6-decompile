#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8f0e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8e210.h"
#include "americas/src/sub_story/game/network/network_1414dc520.h"

void sub_140a8f0e0(struct s_140a8f0e0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5;
    void *v3, *v6;
    uint32_t v4;

    if (a1->f0x4_32 <= a2) {
        return;
    }
    v1 = a2;
    v2 = v1 << 4;
    sub_140a8f160(a1->f0x8_64 + v2);
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32 - 1;
    if (v4 != a2) {
        sub_1414dc620(v3 + v2, v3 + ((uint64_t)v4 << 4));
        v5 = a1->f0x4_32 - 1;
        v1 = v5;
        v3 = (void *)a1->f0x8_64;
    } else {
        v5 = v4;
    }
    a1->f0x4_32 = v1;
    v6 = v3 + (v5 << 4);
    sub_1414dc5c0(v6); return;
}

void sub_140a8f160(struct s_140a8f160_0 *a1)
{
    sub_1414dc5d0(a1);
    a1->f0x0_64 = 0x100000000;
    a1->f0xc_8 = 0;
    return;
}
