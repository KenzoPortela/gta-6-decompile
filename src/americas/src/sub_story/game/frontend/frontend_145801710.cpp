#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145801710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/audio/audio_1419ea370.h"
#include "americas/src/sub_story/game/peds/peds_141baef90.h"
#include "americas/src/sub_story/game/control/control_1422db460.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/task/ai_14572a810.h"
#include "americas/src/sub_story/game/network/network_14586f3d0.h"

uint64_t class_1461b5c70::vf14()
{
    struct s_1419ea370_0 *v1;

    if (this->f0x171_8 == 1) {
        v1 = (struct s_1419ea370_0 *)this->f0xf8_64;
        if (v1 != NULL) {
            sub_1419ea370(v1, 0xffffffff);
        }
        this->f0x171_8 = 0;
    }
    sub_141baef90(((struct s_141baef90_0 *)(((char *)((void *)this)) + 232)), 0);
    sub_145302dc0(((char *)((void *)this)) + 248, 0);
    return ((struct class_1461b5af0 *)((struct class_1461b5af0 *)this))->vf14();
}

uint64_t class_1461b5af0::vf14()
{
    ((struct class_1461b4fa0 *)((struct class_1461b4fa0 *)this))->vf14();
    return this->vt->vf27(this);
}

void class_1461b5c70::vf27()
{
    this->f0xe0_32 = 0xffffffff;
    return;
}

void class_1461b4fa0::vf14()
{
    if (__builtin_expect(!!(this->f0xcd_8 == 1), 0)) {
        sub_1422db460(((struct class_1461b4740 *)(this)));
    } else {
        sub_14572a810(((struct class_1461b4740 *)(this)));
    }
    sub_14586f3d0(this); return;
}
