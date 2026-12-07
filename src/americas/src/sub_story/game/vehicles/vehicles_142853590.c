#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142853590.h"
#include "americas/src/sub_story/game/peds/peds_140ba1e50.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"

void sub_142853590(uint32_t a1)
{
    struct class_1462f7e48 *v1;

    v1 = *(ptr_u *)&g_14a94b7a8;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(v1->f0x190_8 == 0 && v1->f0x191_8 == 0), 1)) {
        if (v1->f0x194_32 != a1) {
            v1->f0x194_32 = a1;
            v1->f0x180_64 = 0;
        }
    }
    return;
}
