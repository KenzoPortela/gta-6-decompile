#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df3b00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ca790.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/network/network_143df3410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146551200 *class_146551200::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    struct s_140d95680_0 *v3;
    uint64_t v4;

    this->vt = ((struct class_146551200_vtbl *)((void *)&g_146551200));
    v1 = (void *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = ((struct s_140d95680_0 *)(((char *)(v1)) + 8));
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_140d95680(v3);
            v3 = ((struct s_140d95680_0 *)(((char *)((void *)v3)) + 40));
            v4 = v4 - 40;
        } while (v4 != 0);
        v1 = (void *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (((v1 == NULL) | ((uint64_t)this + 32 == (uint64_t)v1)) == 0) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 3;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}
