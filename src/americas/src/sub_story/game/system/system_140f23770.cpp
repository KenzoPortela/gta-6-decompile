#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f23770.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/system/system_140f23740.h"
#include "americas/src/sub_story/game/system/system_140f23890.h"
#include "americas/src/sub_story/game/system/system_142059030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"

void class_14650a3d0::vf4()
{
    uint64_t v1, v2, v7, v8, v9;
    void *v3;
    uint32_t v4, v5;
    struct s_140f23770_32 *v6;

    sub_140f23860(this);
    if (this->f0x30c_32 == 0) {
        this->f0x30c_32 = 0;
        sub_140f23890(this); return;
    }
    v1 = 112;
    v2 = 0;
    do {
        v3 = (void *)(this->f0x310_64 + v1);
        sub_144e710b0(((struct s_1400cb5a0_34 *)(((char *)(v3)) - 40)));
        sub_144e710b0(((struct s_1400cb5a0_34 *)(v3)));
        v4 = *(uint32_u *)(((char *)(v3)) + 40);
        if (v4 != -1) {
            sub_14094bf40(v4);
        }
        v5 = this->f0x30c_32;
        v2 = v2 + 1;
        v1 = v1 + 208;
    } while (v2 < v5);
    if (v5 == 0) {
        this->f0x30c_32 = 0;
        sub_140f23890(this); return;
    }
    v6 = (struct s_140f23770_32 *)(this->f0x310_64 + 112);
    v7 = (uint64_t)v5 * 208;
    for (;;) {
        sub_142059030(v6->f0x40_64, v6->f0x4a_16);
        if (v6->f0x3a_16 != 0) {
            v8 = v6->f0x30_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
        }
        sub_144e510e0(((struct class_1463708a0 *)(v6)));
        sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)v6)) - 40)));
        v6 = ((struct s_140f23770_32 *)(((char *)((void *)v6)) + 208));
        v9 = v7 - 208;
        if (v7 == 208) break;
        v7 = v9;
    }
    this->f0x30c_32 = 0;
    sub_140f23890(this); return;
}

void sub_140f23860(struct class_14650a3d0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x70_32;
    if (v1 != -1) {
        sub_14094bf40(v1);
    }
    a1->f0x70_32 = 0xffffffff;
    return;
}
