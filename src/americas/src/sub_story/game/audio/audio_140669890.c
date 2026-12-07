#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140669890.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/control/control_145359ab0.h"

void sub_140669890(struct s_140669890_0 *a1, uint32_t a2)
{
    bool v1;

    v1 = a1->f0x42a0_32 == a2;
    sub_145359ab0((void *)a1 + 0x328c, a2, v1, a1);
    sub_145359ab0((void *)a1 + 0x3514, a2, v1, a1); return;
}
