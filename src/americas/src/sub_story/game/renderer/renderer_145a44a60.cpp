#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a44a60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/audio/audio_14224e6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_142355b40.h"
#include "americas/src/sub_story/game/streaming/streaming_142356130.h"
#include "americas/src/sub_story/game/renderer/renderer_142356140.h"
#include "americas/src/sub_story/game/renderer/renderer_142356170.h"
#include "americas/src/sub_story/game/streaming/streaming_142356180.h"
#include "americas/src/sub_story/game/frontend/frontend_14238aa00.h"
#include "americas/src/sub_story/game/renderer/renderer_14576ef70.h"
#include "americas/src/sub_story/game/renderer/renderer_1457c6680.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8fb90.h"

uint64_t sub_145a44a60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146860cf0));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146860cf0)), ((uint64_t)(sub_1404ddc70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_145a8fb90)), ((uint64_t)(sub_142355b40)), ((uint64_t)(sub_14224e6e0)));
        *(uint64_u *)&g_146860cb7 = sub_145a44ad0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_1457c6680());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a44ad0(void)
{
    return sub_145a44ae0();
}

uint64_t sub_145a44ae0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146860c70));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146860c70)), ((uint64_t)(sub_142356130)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_142356140)), ((uint64_t)(sub_142356170)), ((uint64_t)(sub_142356180)));
        *(uint64_u *)&g_146860c31 = sub_145a44b50();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14576ef70());
    }
    return (uint64_t)v1;
}

uint64_t sub_145a44b50(void)
{
    return ((uint64_t)(sub_145a44b60()));
}

struct class_14659e650 *sub_145a44b60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146876e20));
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        return v1;
    }
    return sub_140c884b0(((struct s_140c884b0_0 *)(&g_146876e20)), ((uint64_t)(sub_14238b430)));
}
