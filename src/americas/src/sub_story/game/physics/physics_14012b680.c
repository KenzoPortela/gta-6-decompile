#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14012b680.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14012b6c0.h"

int8_t sub_14012b680(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    return sub_14012b690(a4);
}

int8_t sub_14012b690(uint64_t a1)
{
    uint8_t v1;
    struct s_14012b690_32 *v2;

    if (__builtin_expect(!!((uint8_t)sub_14012b850(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a9b33c0;
        v1 = (uint16_t)a1 != v2->f0x2a0_64;
    }
    return v1;
}
