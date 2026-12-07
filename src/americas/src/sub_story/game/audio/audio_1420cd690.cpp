#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cd690.h"
#include "americas/src/sub_story/game/script/script_140193010.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ed790.h"

void class_1465f4440::sub_1420cd690(void *a2, uint32_t a3)
{
    struct s_1420cd690_32 *v1;
    uint64_t v2;

    v1 = (struct s_1420cd690_32 *)this->vt->vf7(this);
    v2 = this->vt->vf5(this, 25);
    *(uint32_u *)a2 = *(uint32_u *)(v2 + a3 * (uint64_t)v1->f0xe9_8);
    return;
}
