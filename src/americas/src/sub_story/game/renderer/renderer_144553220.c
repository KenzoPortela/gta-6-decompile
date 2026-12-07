#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144553220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"

uint64_t sub_144553220(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0x49bf041c);
}

int32_t sub_144553250(struct s_144553250_0 *a1, uint32_t a2)
{
    struct s_144553290_0 *v1;
    uint32_t v2;
    struct s_144553250_32 *v3;

    v1 = (struct s_144553290_0 *)sub_144553220(sub_14506c3d0(a1->f0x9c_32));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144553250_32 *)sub_144553290(v1, a2);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x1c_32;
        }
    }
    return v2;
}

void *sub_144553290(struct s_144553290_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_144553290_32 *v4;

    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1 + 112;
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    do {
        v4 = *(ptr_u *)v2;
        if (v4 != NULL && v4->f0x8_32 == a2) {
            return v2;
        }
        v2 = v2 + 40;
        v3 = v3 - 40;
    } while (v3 != 0);
    return NULL;
}
