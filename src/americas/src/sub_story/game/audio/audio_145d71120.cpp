#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d71120.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b9740.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142513000.h"
#include "americas/src/sub_story/game/network/network_1436cd6e0.h"
#include "americas/src/sub_story/game/network/network_1436cd720.h"
#include "americas/src/sub_story/game/renderer/renderer_1436cd7c0.h"
#include "americas/src/sub_story/game/system/system_145827460.h"

uint64_t sub_145d71120(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146d31af0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146d31af0)), ((uint64_t)(sub_1407b9740)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1436cd6e0)), ((uint64_t)(sub_1436cd720)), ((uint64_t)(sub_142513800)));
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_145827460());
    }
    return (uint64_t)v1;
}
