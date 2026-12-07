#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd590.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

void *sub_1406dd590(uint32_t a1)
{
    struct s_1406dd590_32 *v1;
    void *v2;

    v1 = (struct s_1406dd590_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144f3ea40(v1->f0x658_64, 72);
        if (v2 == NULL) {
            return sub_144f3ea40(v1->f0x650_64, 72);
        }
    }
    return v2;
}
