#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a5a410.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/script/script_141f96f00.h"
#include "americas/src/sub_story/game/physics/physics_1438e2040.h"

int32_t class_146535930::vf99(uint64_t a2, uint32_t a3, uint128_t a4)
{
    uint64_t rbp;
    uint16_t v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1438e2040_1 *v5;

    v1 = (uint16_t)sub_140193d70(((struct class_146208640 *)(this)), a2, 1);
    if (v1 == 0xffff) {
        v2 = (rbp & 0xffffffffffff0000) | 0xffff;
    } else {
        v2 = *(uint16_u *)(*(uint64_u *)(this->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v1 * 5) << 4) + 72);
    }
    v3 = v2;
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf187)(this, v3)   != 0) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf145)(this, v3)   != 0) {
        return 0;
    }
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(a3 >> 16)) {
        v5 = NULL;
    } else {
        v5 = ((struct s_14002cd70_0 *)(*(ptr_u *)v4));
    }
    if ((uint8_t)sub_1438e2040(this->f0x155_8, v5) != 0) {
        return ((struct class_146208640 *)((struct class_146208640 *)this))->vf99(a2, __noarg, a4);
    }
    return 0;
}
