#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409eae50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/task/ai_1407e9c50.h"
#include "americas/src/sub_story/game/physics/physics_1409eaef0.h"
#include "americas/src/sub_story/game/task/ai_1409eaf40.h"
#include "americas/src/sub_story/game/renderer/renderer_141244e40.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_1409eae50(struct s_1409eae50_0 *a1)
{
    struct s_1409eae50_32 *v1;
    struct class_1461fd2b0 *v2;
    uint64_t v3;
    uint32_t v4;
    uint32_t local_2c;
    uint8_t local_28[16];

    if (a1->f0x30_8 != 2) {
        return;
    }
    v1 = (struct s_1409eae50_32 *)sub_1409eaef0(a1->f0x9c_32);
    if (v1 != NULL) {
        if (v1->f0x18_32 != -1) {
            v2 = *(ptr_u *)&g_14a9e8898;
            sub_141244f40(v1->f0x10_32, v1->f0x14_32, &local_2c);
            v3 = local_2c;
            *(uint32_u *)local_28 = 3;
            *(uint64_u *)&local_28[8] = v3;
            v2->vt->vf2__purecall(v2, &local_2c, local_28);
            if ((~local_2c & 0x3fffff) != 0) {
                sub_144fefc30((void *)v1 + 28);
                v4 = v1->f0x18_32;
                sub_1409eb250(v4);
                sub_1409eaf40(v4);
                v1->f0x18_32 = 0xffffffff;
            }
        }
    }
    return;
}
