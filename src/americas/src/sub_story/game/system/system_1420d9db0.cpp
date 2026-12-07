#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420d9db0.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/system/system_14193c290.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"

int32_t class_1465fa0c0::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v5;
    void *v4;
    uint32_t local_2c;

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if ((uint32_t)v1 == 0) {
        v2 = this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff);
        v3 = sub_14528e070((uint8_t)*(uint32_u *)v2, ((struct class_1465f9120 *)(this)), a3, a4, a5);
        sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v3)));
        v4 = ((char *)((void *)this)) + 272;
        sub_144dd3330(((void *)(*(uint32_u *)(v2 + 12))), &local_2c);
        sub_144f86e10(((struct s_140004c80_0 *)(v4)), local_2c);
        this->f0x100_64 = this->vt->vf9(this, *(uint32_u *)(v2 + 4), 0, 0);
        v5 = this->vt->vf9(this, *(uint32_u *)(v2 + 8), 1, 0);
        this->f0x108_64 = v5;
        v1 = v5 != 0 ? (uint32_t)((uint64_t)(this->f0x100_64 == 0) * 3) : 2;
    }
    return v1;
}
