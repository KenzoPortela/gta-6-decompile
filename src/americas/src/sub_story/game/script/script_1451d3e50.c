#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1451d3e50.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/script/script_1451d3f00.h"

void *sub_1451d3e50(struct s_1451d3e50_0 *a1, struct s_140317be0_2 *a2)
{
    void *v1;
    uint64_t v2;
    float v3, v4;
    uint8_t local_49;
    uint8_t local_48[12];

    local_49 = 0;
    v1 = (void *)sub_1451d3f00(a2, &local_49);
    if (v1 == NULL) {
        if (local_49 != 0) {
            return NULL;
        }
        if (a1->f0x840_32 == 0) {
            return NULL;
        }
        v2 = 0;
        v3 = 0.0f;
        v1 = NULL;
        do {
            sub_140317be0(*(uint64_u *)((void *)a1 + (v2 << 3) + 64), local_48, a2);
            v4 = *(float_u *)&local_48[8];
            if (v4 > v3) {
                v3 = v4;
                v1 = *(ptr_u *)local_48;
            }
            v2 = v2 + 1;
        } while (v2 < a1->f0x840_32);
        return v1;
    }
    return v1;
}
