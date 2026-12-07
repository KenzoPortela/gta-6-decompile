#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a36800.h"
#include "americas/src/sub_story/game/renderer/renderer_140438fa0.h"
#include "americas/src/sub_story/game/peds/peds_140a36830.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"

int32_t sub_140a36800(struct class_14665a4f0 *a1)
{
    uint64_t rbx;
    uint64_t v1;
    uint32_t v2;

    v1 = sub_140a372b0(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        if ((uint8_t)sub_140a36830(a1) == 0) {
            v2 = (rbx & 0xffffffffffffff00) | a1->f0xa43_8;
        }
    }
    return v2;
}
