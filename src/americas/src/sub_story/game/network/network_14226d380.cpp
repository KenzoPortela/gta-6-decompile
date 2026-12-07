#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14226d380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140628640.h"
#include "americas/src/sub_story/game/scene/scene_141522a60.h"
#include "americas/src/sub_story/game/control/control_141bbca10.h"

struct class_146197370 *class_146197370::ctor_3(struct s_1400016d0_33 *a2, void *a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2, v3, v4, v5;

    v1 = a5;
    v2 = a6;
    sub_141522a60(((struct class_14667eec0 *)(this)), a2);
    this->vt = ((struct class_146197370_vtbl *)((void *)&g_146197370));
    *(uint128_t *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0xbf800000;
    v3 = (this->f0x64_8 & 0xfe) | *(uint8_t *)a3;
    v4 = this->f0x4b_8 & 0xd1;
    this->f0x64_8 = v3;
    v5 = *(uint8_t *)(((char *)(a3)) + 1);
    this->f0x64_8 = (v3 & 0xfd) | (uint8_t)(((__clobbered_rdx & 0xffffffffffffff00) | v5) << 1);
    this->f0x4b_8 = ((v5 << 5) | ((v2 << 1) | ((a4 << 3) | (v1 << 2))) | v4) ^ 0x20;
    return this;
}
