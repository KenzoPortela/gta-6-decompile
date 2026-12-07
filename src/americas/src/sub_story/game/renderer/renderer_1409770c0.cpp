#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1409770c0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/audio/audio_14067b120.h"
#include "americas/src/sub_story/game/renderer/renderer_140977140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/system/system_145121f70.h"

uint64_t class_14651fd30::vf2(uint64_t a2)
{
    struct s_1409770c0_32 *v1;
    void *v2;
    struct class_14651fd50 *v3;

    v1 = (struct s_1409770c0_32 *)sub_145121f70();
    if (v1 != NULL) {
        v2 = *(ptr_u *)(*(uint64_u *)(v1->f0x78_64 + 8) + (int64_t)(int32_t)v1->f0x80_32 * 48 + 8);
        v3 = (struct class_14651fd50 *)sub_144f97130(64);
        if (v3 != NULL) {
            ((struct class_14655e4e0 *)((struct class_14655e4e0 *)v3))->ctor(v2);
            v3->vt = ((struct class_14651fd50_vtbl *)((void *)&g_14651fd50));
            sub_140977140(((struct s_1400f8e20_33 *)(((char *)((void *)v3)) + 48)), a2, *(uint32_u *)(*(uint64_u *)v2 + 24));
            return (uint64_t)v3;
        }
    }
    return 0;
}
