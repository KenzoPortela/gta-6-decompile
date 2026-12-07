#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144396ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/network_141223310.h"
#include "americas/src/sub_story/game/network/network_141a4ef10.h"
#include "americas/src/sub_story/game/peds/peds_142cba280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1465ec940::dtor()
{
    void *v1, *v2, *v6;
    uint32_t v3;
    uint64_t v4, v5, v7;

    this->vt = ((struct class_1465ec940_vtbl *)((void *)&g_1465ec940));
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x78_16 = 0;
    sub_141a4ef10(((struct s_141a4ef10_0 *)(((char *)((void *)this)) + 192)));
    v2 = (void *)this->f0x88_64;
    v3 = this->f0x84_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 6;
        v5 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v5))));
            v5 = v5 + 64;
        } while (v4 != v5);
        v2 = (void *)this->f0x88_64;
    }
    v6 = ((char *)((void *)this)) + 104;
    this->f0x84_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    sub_142cba280(((struct s_140a4e3c0_0 *)(v6)));
    this->f0x5c_32 = 0;
    v7 = this->f0x60_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x58_32 = 0;
    this->f0x60_64 = 0;
    return;
}
