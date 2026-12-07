#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145565ee0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/animation/animation_1423c3de0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed20.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"

void *sub_145565ee0(struct s_145565ee0_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;
    struct s_145565ee0_32 *v3;
    uint64_t v4;

    *(uint64_u *)a2 = 0;
    if ((~a1->f0x78_32 & 0x3fffff) == 0) {
        return NULL;
    }
    v1 = a1->f0x83_8;
    v2 = (uint32_t)sub_144d9ed20(v1, a1->f0x84_8);
    if (v2 != 2) {
        if (v2 != 1) {
            if (v2 != 3 || v1 >= 254) {
                return NULL;
            }
            *(ptr_u *)a2 = (void *)&g_1476d5be8;
            v3 = *(ptr_u *)sub_14003b530(&g_1476d5be8, a1->f0x78_32);
            if (v3 == NULL) {
                return NULL;
            }
            v4 = *(uint64_u *)(v3->f0x30_64 + ((uint64_t)v1 << 3)) + 24;
        } else {
            *(ptr_u *)a2 = (void *)&g_148420980;
            v4 = sub_144da24a0(&g_148420980, a1->f0x78_32);
        }
    } else {
        *(ptr_u *)a2 = (void *)&g_1484208c0;
        v4 = sub_144da24a0(&g_1484208c0, a1->f0x78_32);
    }
    return *(ptr_u *)v4;
}
