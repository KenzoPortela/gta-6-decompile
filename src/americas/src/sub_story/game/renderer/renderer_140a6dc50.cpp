#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a6dc50.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"

uint64_t class_146535930::vf181()
{
    uint64_t rax;
    struct s_140a6dc50_32 *v1, *v5;
    uint8_t v2, v4;
    uint64_t v3;
    uint32_t v6;

    if ((this->f0x1b9_8 & 0x10) != 0) {
        v1 = (struct s_140a6dc50_32 *)this->f0x48_64;
        v2 = (this->f0x154_8 & 1) == 0;
        v3 = (rax & 0xffffffffffffff00) | v2;
        v4 = (v1 == NULL) | v2;
        if (v4 != 0) {
            return v3;
        }
        return VCALL(v1, 24)(v1, v4);
    }
    ((void (*)(FD_ANYARGS))sub_1451f36e0)(this, 1,   &rax);
    if ((this->f0x154_8 & 0x30) != 0) {
        v1 = (struct s_140a6dc50_32 *)this->f0x48_64;
        v2 = (this->f0x154_8 & 1) == 0;
        v3 = (rax & 0xffffffffffffff00) | v2;
        v4 = (v1 == NULL) | v2;
        if (v4 != 0) {
            return v3;
        }
        return VCALL(v1, 24)(v1, v4);
    }
    rax = this->vt->vf169(this);
    if ((uint8_t)rax != 0) {
        v1 = (struct s_140a6dc50_32 *)this->f0x48_64;
        v2 = (this->f0x154_8 & 1) == 0;
        v3 = (rax & 0xffffffffffffff00) | v2;
        v4 = (v1 == NULL) | v2;
        if (v4 != 0) {
            return v3;
        }
        return VCALL(v1, 24)(v1, v4);
    }
    rax = sub_14268e3b0(((struct s_14002cd70_0 *)(this)));
    if ((uint8_t)rax == 0 && (this->f0x154_8 & 1) != 0) {
        v5 = (struct s_140a6dc50_32 *)this->f0x48_64;
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            if (((uint32_t)28 >> (v6 & 0x1f)) & 1) {
                rax = VCALL(v5, 103)(v5, this);
            } else {
                rax = v6;
            }
        }
    }
    v1 = (struct s_140a6dc50_32 *)this->f0x48_64;
    v2 = (this->f0x154_8 & 1) == 0;
    v3 = (rax & 0xffffffffffffff00) | v2;
    v4 = (v1 == NULL) | v2;
    if (v4 != 0) {
        return v3;
    }
    return VCALL(v1, 24)(v1, v4);
}
