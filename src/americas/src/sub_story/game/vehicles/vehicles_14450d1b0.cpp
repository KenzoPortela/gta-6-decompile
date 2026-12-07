#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14450d1b0.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/peds/peds_142822bf0.h"
#include "americas/src/sub_story/game/renderer/renderer_142822e70.h"
#include "americas/src/sub_story/game/renderer/renderer_145542460.h"

void sub_14450d1b0(uint32_t a1)
{
    void *v1;
    uint8_t local_88[120];

    if (a1 != 0) {
        v1 = (void *)sub_145542460();
        if (v1 != NULL) {
            ((struct class_146625d80 *)((struct class_146625d80 *)local_88))->ctor(a1);
            sub_142823b30(v1);
        }
    }
    return;
}
