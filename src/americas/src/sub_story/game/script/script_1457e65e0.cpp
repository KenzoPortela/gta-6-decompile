#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457e65e0.h"
#include "americas/src/sub_story/game/network/network_1400064b0.h"

uint64_t class_1462fcaa0::vf20(uint64_t a2)
{
    uint64_t v1, v2;

    v1 = this->vt->vf16__purecall(this, a2, 0, 1);
    v2 = this->vt->vf16__purecall(this, a2, 0, 2);
    this->vt->vf16__purecall(this, a2, v1, 0);
    return v2;
}
