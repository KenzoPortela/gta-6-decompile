#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1405741e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t class_146535930::vf114()
{
    uint64_t rsi;
    uint32_t v1;
    struct s_1405741e0_32 *v2;
    void *v3;

    if (__builtin_expect(!!((uint8_t)((struct class_146208640 *)((struct class_146208640 *)this))->vf114() == 0), 0)) {
        return 0;
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint32_t)this->f0x155_8 - 3 < 2 || (this->f0x154_8 & 1) == 0) {
        return v1;
    }
    v2 = (struct s_1405741e0_32 *)this->f0x48_64;
    if (v2 == NULL) {
        return v1;
    }
    v3 = (void *)sub_1450bb780(v2->f0x9c_32);
    if (v3 == NULL) {
        return v1;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 50))(v3, this)   != 0) {
        return v1;
    }
    return 0;
}

int8_t class_146208640::vf114()
{
    struct s_140574250_32 *v1;

    if ((this->f0x1a_8 & 2) == 0) {
        v1 = (struct s_140574250_32 *)this->f0x170_64;
        if (__builtin_expect(!!(v1 == NULL || (v1->f0x51a_8 & 0x10) == 0), 1)) {
            return 1;
        }
    }
    return 0;
}
