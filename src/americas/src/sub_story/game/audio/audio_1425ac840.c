#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ac840.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/physics/physics_1402e8f00.h"

uint64_t sub_1425ac840(void *a1, void *a2, void *a3)
{
    struct s_1425ac840_32 *v1;
    uint32_t v2, v3, v4;

    v1 = (struct s_1425ac840_32 *)sub_1402e8f00(a1, *(uint32_u *)a2);
    if (v1 != NULL) {
        v2 = *(uint32_u *)a3;
        if (v2 != 0 && v2 <= v1->f0x8_8) {
            v3 = *(uint32_u *)((void *)v1 + (uint64_t)(v2 - 1) * 12 + 9) * 9;
            *(uint32_u *)a1 = ((v3 >> 11) ^ v3) * 0x8001;
            *(uint32_u *)a2 = *(uint32_u *)((void *)v1 + (uint64_t)(*(uint32_u *)a3 - 1) * 12 + 13);
            v4 = *(uint32_u *)((void *)v1 + (uint64_t)(*(uint32_u *)a3 - 1) * 12 + 17);
            *(uint32_u *)a3 = v4;
            v1 = (struct s_1425ac840_32 *)(uint64_t)v4;
        }
    }
    return (uint64_t)v1;
}
