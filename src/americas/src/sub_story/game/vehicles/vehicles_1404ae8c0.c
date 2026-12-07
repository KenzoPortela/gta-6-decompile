#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1404ae8c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"

void *sub_1404ae8c0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_1421bea20(a1);
    if (v1 == NULL) {
        return sub_1450cd090(a1);
    }
    return v1;
}
