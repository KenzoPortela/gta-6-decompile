#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143411030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_143411030(uint32_t a1, void *a2, uint32_t a3)
{
    struct s_140afb3d0_0 *v1;
    struct s_143411030_32 *v2;

    v1 = (struct s_140afb3d0_0 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_140afb3d0_0 *)sub_140afb3d0(v1);
    if (v1 != NULL) {
        v2 = (struct s_143411030_32 *)sub_140afbc10(v1, *(uint32_u *)a2);
        if (v2 == NULL) {
            v1 = (struct s_140afb3d0_0 *)v2;
        } else {
            if (v2->f0x54_32 != a3) {
                v2->f0x54_32 = a3;
                sub_140afb970(v1, 0);
                return sub_140a00460(v1);
            }
            v1 = (struct s_140afb3d0_0 *)v2;
        }
    }
    return (uint64_t)v1;
}
