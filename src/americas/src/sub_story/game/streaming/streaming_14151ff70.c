#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14151ff70.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void *sub_14151ff70(uint32_t a1)
{
    struct s_14151ff70_32 *v1;
    void *v2;

    v1 = (struct s_14151ff70_32 *)sub_144da10f0(a1);
    if (v1 != NULL) {
        v2 = (void *)sub_144f3ea40(v1->f0x658_64, 355);
        if (v2 != NULL) {
            return v2;
        }
        v2 = (void *)sub_144f3ea40(v1->f0x650_64, 355);
        if (v2 != NULL) {
            return v2;
        }
    }
    return NULL;
}
