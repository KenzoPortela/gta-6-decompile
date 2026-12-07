#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b0aec0.h"
#include "americas/src/sub_story/game/audio/audio_1400867a0.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/weapons/weapons_1408af940.h"
#include "americas/src/sub_story/game/system/system_140b0b190.h"

struct class_1463d21c0 *class_1463d21c0::deleting_dtor(uint32_t a2)
{
    ((struct class_146699ce0 *)((struct class_146699ce0 *)this))->dtor();
    if (a2 != 0) {
        sub_1404c30c0(this, 256);
    }
    return this;
}

void class_146699ce0::dtor()
{
    this->vt = ((struct class_146699ce0_vtbl *)((void *)&g_146699ce0));
    sub_140b0b190(((struct s_1409e9890_0 *)(this->f0x90_64)));
    this->vt = ((struct class_146699ce0_vtbl *)((void *)&g_14669fae0));
    return;
}
