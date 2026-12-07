#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412cc750.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/audio/audio_141165f80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e59680.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"

int32_t class_146682400::vf3(uint32_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x20_32;
    if (v1 != 0 && v1 != 5) {
        v2 = v1;
    } else {
        this->f0x10_32 = a2;
        this->f0x14_32 = a3;
        this->f0x18_32 = a4;
        this->f0x1c_32 = 0;
        this->f0x5c_32 = ((uint32_t)((a3 << 2) + 4092) & 0xfffff000) * a4;
        v2 = this->sub_1412cc7b0();
        if ((uint8_t)v2 != 0) {
            this->f0x20_32 = 1;
        }
    }
    return v2;
}

int8_t class_146682400::sub_1412cc7b0()
{
    void *v1;

    if (sub_144e5b020() != 0) {
        sub_1412cc800(this);
        v1 = (void *)sub_1412cc840(this->f0x5c_32);
        this->f0x50_64 = (uint64_t)v1;
        if (v1 != NULL) {
            memset(v1, 0, this->f0x5c_32);
            return 1;
        }
    }
    return 0;
}

void sub_1412cc800(struct s_1412cc800_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x50_64;
    if (v1 != 0) {
        if (sub_144e5b020() != 0) {
            sub_141166110(v1);
            *(uint128_u *)&a1->f0x50_64 = 0;
        }
    }
    return;
}

void *sub_1412cc840(uint64_t a1)
{
    void *v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149aea4e0)));
    v1 = (void *)sub_144fac3c0(((struct class_1461ecb50 *)(*(uint64_u *)&g_149aea4d8)), a1, 16);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149aea4e0)));
    return v1;
}
