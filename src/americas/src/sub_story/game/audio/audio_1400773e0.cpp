#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_140071cf0.h"
#include "americas/src/sub_story/game/task/ai_1401899d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

void class_14652c220::dtor()
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4;

    this->vt = ((struct class_14652c220_vtbl *)((void *)&g_14652c220));
    v1 = (void *)this->f0x48_64;
    v2 = this->f0x44_32;
    if (v2 != 0) {
        v3 = ((char *)(v1)) + ((uint64_t)v2 << 2);
        do {
            sub_1401899d0(((struct s_140071fe0_1 *)(this)), v3);
            v1 = (void *)this->f0x48_64;
            v3 = ((char *)(v3)) - 4;
        } while (v3 != v1);
    }
    this->f0x54_32 = 0;
    v4 = this->f0x58_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
        v1 = (void *)this->f0x48_64;
    }
    this->f0x50_32 = 0;
    this->f0x58_64 = 0;
    this->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x40_32 = 0;
    this->f0x48_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor(); return;
}
