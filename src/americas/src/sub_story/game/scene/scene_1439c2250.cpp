#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1439c2250.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/camera/camera_140b2a550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465634a0 *class_1465634a0::deleting_dtor(uint32_t a2)
{
    uint32_t v1, v4;
    struct s_144d9c190_0 *v2;
    uint64_t v3, v6;
    struct s_144d9c190_0 *v5;

    this->vt = ((struct class_1465634a0_vtbl *)((void *)&g_1465634a0));
    sub_14099b200(((struct s_140003c80_0 *)(((char *)((void *)this)) + 120)));
    v1 = this->f0x94_32;
    if (v1 != 0) {
        v2 = ((struct s_140003c80_0 *)(((char *)((void *)this)) + 152));
        v3 = (uint64_t)v1 << 4;
        do {
            sub_144d9c180(v2);
            v2 = ((struct s_140003c80_0 *)(((char *)((void *)v2)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    this->f0x90_64 = 4;
    this->f0x78_64 = 4;
    sub_14099b200(((struct s_140003c80_0 *)(((char *)((void *)this)) + 16)));
    v4 = this->f0x2c_32;
    if (v4 != 0) {
        v5 = ((struct s_140003c80_0 *)(((char *)((void *)this)) + 48));
        v6 = (uint64_t)v4 << 4;
        do {
            sub_144d9c180(v5);
            v5 = ((struct s_140003c80_0 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    this->f0x28_64 = 4;
    this->f0x10_64 = 4;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 224);
    }
    return this;
}
