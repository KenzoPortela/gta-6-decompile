#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143cde4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db550.h"
#include "americas/src/sub_story/game/camera/camera_14157b8d0.h"
#include "americas/src/sub_story/game/camera/camera_14157ba40.h"
#include "americas/src/sub_story/game/text/text_141bee870.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141dd2290.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/scene/scene_145855030.h"

void sub_143cde4f0(uint32_t a1, struct s_143cde4f0_1 *a2)
{
    struct s_144164ce0_0 *v1;
    void *v2;
    uint8_t local_88[102];

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_144164ce0_0 *)sub_145855030(a1);
    if (v1 != NULL) {
        if ((uint8_t)sub_141dd2290(((struct s_140071c60_32 *)(sub_144ee7630())), a1) != 0) {
            ((struct class_146719da0 *)((struct class_146719da0 *)local_88))->ctor();
            *(uint32_u *)&local_88[48] = a2->f0x0_32;
            *(uint64_u *)&local_88[32] = a2->f0x4_64;
            *(uint32_u *)&local_88[96] = a2->f0xc_32;
            *(uint64_u *)&local_88[80] = a2->f0x10_64;
            *(uint8_t *)&local_88[72] = a2->f0x18_8;
            *(uint8_t *)&local_88[73] = a2->f0x19_8;
            *(uint8_t *)&local_88[100] = a2->f0x1a_8;
            *(uint8_t *)&local_88[101] = a2->f0x1b_8;
            *(uint8_t *)&local_88[74] = a2->f0x1c_8;
            sub_144164ce0(v1, ((struct s_14157baa0_32 *)(local_88)));
            *(ptr_u *)local_88 = (void *)&g_146719da0;
            *(ptr_u *)&local_88[56] = (void *)&g_14671a010;
            v2 = *(ptr_u *)&local_88[64];
            if (v2 != NULL) {
                VCALL(v2, 0)(v2, 1);
            }
        }
    }
    return;
}
