#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145afd7d0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/animation/animation_140a64300.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14179e8d0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e271f0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27220.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27620.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27630.h"
#include "americas/src/sub_story/game/frontend/frontend_143e276a0.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27700.h"
#include "americas/src/sub_story/game/frontend/frontend_1457980f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145964640.h"
#include "americas/src/sub_story/game/stats/stats_145efe400.h"

uint64_t sub_145afd7d0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c50b38));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c50b38)), ((uint64_t)(sub_140a64340)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e271f0)), ((uint64_t)(sub_145efe400)), ((uint64_t)(sub_1457980f0)));
        *(uint64_u *)&g_146c50abf = sub_145afd840();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14179e8d0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145afd840(void)
{
    return sub_145afd850();
}

uint64_t sub_145afd850(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146c509b0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146c509b0)), ((uint64_t)(sub_143e27620)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_143e27630)), ((uint64_t)(sub_143e276a0)), ((uint64_t)(sub_143e27700)));
        *(uint64_u *)&g_146c50934 = sub_145964730();
    }
    return (uint64_t)v1;
}
