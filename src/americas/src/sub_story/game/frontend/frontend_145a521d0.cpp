#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a521d0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1432dda50.h"

void sub_145a521d0(uint64_t a1, struct class_1463e1e00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e1e00 *)(a2))->ctor(); return;
}

struct class_1463e1e00 *class_1463e1e00::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1463e1e00_vtbl *)((void *)&g_1463e1e00));
    this->f0x10_64 = 0;
    sub_140192220(((struct s_14005bce0_43 *)(((char *)((void *)this)) + 24)));
    return this;
}
