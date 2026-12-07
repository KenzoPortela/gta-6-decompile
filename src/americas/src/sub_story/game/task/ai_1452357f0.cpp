#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452357f0.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/system/system_14034c270.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a8070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"

void class_14668bde0::ctor_2()
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3, v6;

    this->vt = ((struct class_14668bde0_vtbl *)((void *)&g_14668bde0));
    sub_1403a8070(((struct class_14668b4c0 *)(this)));
    v1 = (void *)this->f0x88_64;
    v2 = this->f0x84_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_144e2aa90(((char *)(v1)) + 16);
            sub_144e2aa90(((char *)(v1)) + 8);
            sub_144e2aa90(v1);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x88_64;
    }
    this->f0x84_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x80_32 = 0;
    this->f0x88_64 = 0;
    v4 = (void *)this->f0x78_64;
    v5 = this->f0x74_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
        do {
            sub_144e2aa90(((char *)(v4)) + 16);
            sub_144e2aa90(((char *)(v4)) + 8);
            sub_144e2aa90(v4);
            v4 = ((char *)(v4)) + 24;
            v6 = v6 - 24;
        } while (v6 != 0);
        v4 = (void *)this->f0x78_64;
    }
    this->f0x74_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}
