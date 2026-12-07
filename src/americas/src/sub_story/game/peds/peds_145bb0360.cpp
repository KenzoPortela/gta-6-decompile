#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145bb0360.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/frontend/initHashValue.h"
#include "americas/src/sub_story/game/frontend/frontend_142643530.h"
#include "americas/src/sub_story/game/network/network_143e50b60.h"
#include "americas/src/sub_story/game/task/ai_144995e00.h"
#include "americas/src/sub_story/game/task/ai_144995e10.h"
#include "americas/src/sub_story/game/task/ai_144995e40.h"
#include "americas/src/sub_story/game/network/network_1458178e0.h"
#include "americas/src/sub_story/game/network/network_145817b10.h"
#include "americas/src/sub_story/game/network/network_145abfc90.h"

uint64_t sub_145bb0360(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc86d0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc86d0)), ((uint64_t)(sub_1458178e0)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145abfc90)), ((uint64_t)(sub_142643530)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_1468f94d0 = sub_145bb03d0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_140e46fe0());
    }
    return (uint64_t)v1;
}

uint64_t sub_145bb03d0(void)
{
    return sub_145bb03e0();
}

uint64_t sub_145bb03e0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146dc4f20));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146dc4f20)), ((uint64_t)(sub_144995e00)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144995e10)), ((uint64_t)(sub_144995e40)), ((uint64_t)(sub_143e50b60)));
        ((void (*)(FD_ANYARGS))sub_141293be0)(&g_146dc49fb, 0xfddb26d17c0d120f, 64, sub_143e50b60);
        sub_141293be0(&g_146dc4a23, 0xf9687b80d567c32a);
        sub_141293be0(&g_146dc4a4b, 0xbbba205044e9fd5f);
        sub_141293be0(&g_146dc4a73, 0xe4798ca330f45fde);
        sub_141293be0(&g_146dc4ca3, 0xb2a7d622);
        sub_141293be0(&g_146dc4de3, 0x2b64b8bd);
        sub_141293be0(&g_146dc4e0b, 0xf599aab1);
        sub_141293be0(&g_146dc4e33, 0xfaaffb7);
        sub_141293be0(&g_146dc4e5b, 0x2beeb0d);
        sub_141293be0(&g_146dc4e83, 0xb8ed3159);
        sub_141293be0(&g_146dc4eab, 0xf5e7cf5e);
        sub_141293be0(&g_146dc4ed3, 0xcfbc0111);
        sub_141293be0(&g_146dc4efb, 0x8e51927e);
    }
    return (uint64_t)v1;
}
