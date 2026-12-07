#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d49e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/audio/audio_141079dd0.h"

int32_t sub_1419d49e0(void *a1, struct s_140118360_2 *a2, void *a3, struct class_14659e650 *a4)
{
    uint64_t v1, v2;
    uint32_t v3;
    bool v4;

    v1 = sub_14107a070(a1, a2, 0, *(uint64_u *)a3, a4);
    v2 = *(uint64_u *)a3;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = v2 == 0;
        v3 = v4 | (v2 == v1);
        v2 = v4 ? v1 : v2;
    }
    *(uint64_u *)a3 = v2;
    return v3;
}
