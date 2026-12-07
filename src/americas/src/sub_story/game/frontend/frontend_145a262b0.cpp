#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a262b0.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/audio/audio_1442bcc00.h"
#include "americas/src/sub_story/game/peds/peds_1457a1a90.h"

void sub_145a262b0(uint64_t a1, struct class_1465ce940 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ce940 *)(a2))->ctor(); return;
}

struct class_1465ce940 *class_1465ce940::ctor()
{
    this->vt = ((struct class_1465ce940_vtbl *)((void *)&g_1465ce940));
    sub_140805b00(((struct s_1403c7870_36 *)(((char *)((void *)this)) + 8)));
    this->f0x38_32 = 0;
    return this;
}
