#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f96f00.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"

int32_t class_146208640::vf99(uint64_t a2, uint64_t a3, float a4)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a2 >> 16)) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 0;
    }
    v3 = VCALL(v2, 25)(v2, 0, 0);
    if (0.0f >= a4) {
        return 0;
    }
    if ((uint8_t)v3 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(this->f0x1a8_64 + 187) & 2) == 0) {
        sub_140193d70(this, a2, 1);
        v4 = sub_144e98ae0(((struct s_140007c20_0 *)(this->f0x170_64))) == 0;
        return v4;
    }
    return 0;
}
