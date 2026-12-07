#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d71b10.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/network/network_1416422c0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1436cb8d0.h"
#include "americas/src/sub_story/game/task/ai_145d73240.h"

uint64_t sub_145d71b10(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d319e8));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d319e8)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145d73240)), ((uint64_t)(sub_1436cbd20)), ((uint64_t)(sub_142513800)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146b83679, 0x4a05fdf3, 32, sub_142513800);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1416422c0());
    }
    return (uint64_t)v1;
}
