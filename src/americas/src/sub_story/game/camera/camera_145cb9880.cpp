#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145cb9880.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/task/ai_142647a50.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/task/ai_145818a00.h"
#include "americas/src/sub_story/game/renderer/renderer_145b042d0.h"

uint64_t sub_145cb9880(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146a51058));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146a51058)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145b042d0)), ((uint64_t)(sub_142647a50)), ((uint64_t)(sub_140c10490)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_1468ce311, 0xeff9d92e, 80, sub_140c10490);
        sub_141293be0(&g_1468ce339, 0x6c82d8f);
        sub_141293be0(&g_1468ce361, 0xe335379);
        sub_141293be0(&g_1468ce389, 0xc1efab86);
        sub_141293be0(&g_1468ce3b1, 0x31de42b);
        sub_141293be0(&g_1468ce3d9, 0x70c03184);
        sub_141293be0(&g_1468ce401, 0x8065d177);
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}
