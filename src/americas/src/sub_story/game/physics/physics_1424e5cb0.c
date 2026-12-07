#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e5cb0.h"
#include "americas/src/sub_story/game/audio/audio_140129c60.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/script/script_1416a9a80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1424e5cb0(void)
{
    uint64_t v1;
    void *v2;

    *(ptr_u *)&g_1492e3158 = (void *)&g_146559500;
    if (*(uint16_u *)&g_1492e322a != 0) {
        v1 = *(uint64_u *)&g_1492e3220;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    *(ptr_u *)&g_1492e3160 = (void *)&g_14671a010;
    v2 = *(ptr_u *)&g_1492e3168;
    if (v2 == NULL) {
        return (uint64_t)&g_14671a010;
    }
    return VCALL(v2, 0)(v2, 1);
}
