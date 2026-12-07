#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142448100.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140162d80.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_145501700.h"

uint64_t sub_142448100(struct s_142448100_0 *a1)
{
    struct s_142448100_33 *v1;
    uint32_t v2;
    void *v3;
    struct s_145501700_0 *v4;

    v1 = (struct s_142448100_33 *)sub_140fdb9a0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
    v3 = (void *)(v1->f0x8_64 & 0xfffffffffffffff0);
    if (sub_1453df200(*(uint8_t *)(v3 + 48)) != 0) {
        v4 = *(ptr_u *)&g_149fd6820;
        if (v4 != NULL) {
            sub_145501700(v4, v3, 0.0, 1);
        }
    }
    *(uint32_u *)a1->f0x0_64 = 0x1ffff;
    v1 = (struct s_142448100_33 *)a1->f0x8_64;
    *(uint8_t *)v1 = 1;
    return (uint64_t)v1;
}
