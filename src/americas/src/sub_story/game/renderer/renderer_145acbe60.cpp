#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acbe60.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa8f0.h"
#include "americas/src/sub_story/game/text/text_1404284e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140979f70.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/frontend/frontend_140c884b0.h"
#include "americas/src/sub_story/game/peds/peds_1424a5490.h"
#include "americas/src/sub_story/game/audio/audio_144949d00.h"
#include "americas/src/sub_story/game/audio/audio_144949db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14494a410.h"
#include "americas/src/sub_story/game/audio/audio_14581f800.h"

uint64_t sub_145acbe60(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db5a80));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db5a80)), ((uint64_t)(sub_140979f70)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_144949d00)), ((uint64_t)(sub_144949d40)), ((uint64_t)(sub_140c10490)));
        *(uint64_u *)&g_146db59cb = sub_145acbed0();
        ((struct class_14659e650 *)(v1))->sub_1404284e0(sub_14581f800());
    }
    return (uint64_t)v1;
}

uint64_t sub_145acbed0(void)
{
    return sub_145acbee0();
}

uint64_t sub_145acbee0(void)
{
    struct class_14659e650 *v1;

    v1 = ((struct class_14659e650 *)(*(ptr_u *)&g_146db5930));
    if (v1 == NULL) {
        v1 = (struct class_14659e650 *)sub_140c884b0(((struct s_140c884b0_0 *)(&g_146db5930)), ((uint64_t)(sub_14494a410)));
        ((struct class_14659e650 *)(v1))->sub_1403aa8f0(((uint64_t)(sub_1424a5490)), ((uint64_t)(sub_140004380)), ((uint64_t)(sub_140004380)));
    }
    return (uint64_t)v1;
}
