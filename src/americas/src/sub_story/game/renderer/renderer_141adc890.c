#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141adc890.h"
#include "americas/src/sub_story/game/system/system_145557620.h"
#include "americas/src/sub_story/game/network/network_145938c50.h"
#include "americas/src/sub_story/game/scene/scene_145ece2a0.h"

void sub_141adc890(struct s_141adc890_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4, v6;
    struct s_141adc890_32 *v5;

    sub_145938c50((void *)a1 + 8, sub_145ece2a0(a1->f0x38_32));
    if (a1->f0x38_32 != 1) {
        sub_145557620(a1); return;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        sub_145557620(a1); return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5->f0x10_32 == 0 && v5->f0x14_32 == 0 && v5->f0x14c_32 != 0) {
            v6 = *(uint64_u *)(v5->f0x150_64 + 40);
            v5->f0x10_64 = 1;
            v5->f0x18_64 = v6;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    sub_145557620(a1); return;
}
