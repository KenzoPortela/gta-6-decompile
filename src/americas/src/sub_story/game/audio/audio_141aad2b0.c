#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141aad2b0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a982a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_145823540.h"

uint64_t sub_141aad2b0(void)
{
    return sub_141aad2c0();
}

uint64_t sub_141aad2c0(void)
{
    struct class_14659e650 *v1;

    v1 = *(ptr_u *)&g_146b76e98;
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(&g_146b76e98, sub_140a982a0);
        *(uint64_u *)&g_146b76e19 = sub_145823540();
    }
    return (uint64_t)v1;
}
