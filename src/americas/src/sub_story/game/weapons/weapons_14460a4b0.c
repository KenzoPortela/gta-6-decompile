#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14460a4b0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/weapons/weapons_14423b7e0.h"
#include "americas/src/sub_story/game/weapons/weapons_144fce550.h"

int8_t class_14664da70__vf4(void)
{
    struct s_14460a4b0_32 *v1;
    uint64_t v2, v3;

    v1 = (struct s_14460a4b0_32 *)sub_144fce550();
    v2 = sub_14423c880();
    v3 = v1->f0xb8_64;
    return (v3 == v2) & (v3 != 0);
}
