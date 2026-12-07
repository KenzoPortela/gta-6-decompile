#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c24e30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_1405288e0.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/camera/camera_140e9edd0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t sub_140c24e30(void *a1, struct s_140528a10_0 *a2, void *a3)
{
    void *v1;
    uint32_t v2;
    struct s_140c24e30_33 *v3;

    v1 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 30))(v1)   != 0) {
        return 0xffffffff;
    }
    if ((uint8_t)sub_140528a10(a2) != 0) {
        return 0xffffffff;
    }
    if (a3 != NULL) {
        if ((uint8_t)sub_1450e1330(a3, 7) != 0) {
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_140e9f240)(a2, 7)   != 0) {
                return 0;
            }
        }
        if ((uint8_t)sub_1450e1330(a3, 107) != 0) {
            if ((uint8_t)sub_144edd090(a2, 1, 1) != 0) {
                return 1;
            }
        }
    }
    if ((*(uint8_t *)(sub_144eb0860() + 341) & 1) != 0) {
        if ((uint8_t)sub_145311e80(a1 + 5008) == 0) {
            return 2;
        }
    }
    if ((uint8_t)sub_140769570(a2) != 0) {
        v2 = 3;
    } else {
        if ((uint8_t)sub_140c24f50(a2) != 0) {
            v3 = (struct s_140c24e30_33 *)sub_14504fd40(a2);
            if (v3 != NULL) {
                if ((uint8_t)sub_144e737c0(v3->f0x70_64, v3->f0x78_64, 9) != 0) {
                    return 4;
                }
            }
        }
        v2 = 0xffffffff;
    }
    return v2;
}

int8_t sub_140c24f50(struct s_140c24f50_0 *a1)
{
    struct s_140c24f50_32 *rax;

    if (a1 == NULL) {
        return 1;
    }
    rax = (struct s_140c24f50_32 *)sub_1450e1520(a1->f0x9c_32);
    if (rax == NULL) {
        return 1;
    }
    rax = (struct s_140c24f50_32 *)rax->f0x88_64;
    if (rax == NULL) {
        return 1;
    }
    rax = (struct s_140c24f50_32 *)rax->f0x20_64;
    if (rax != NULL) {
        rax = (struct s_140c24f50_32 *)rax->f0x28_64;
        if (rax != NULL) {
            rax = (struct s_140c24f50_32 *)rax->f0x10_64;
            if ((rax->f0x35b_8 & 0x10) != 0) {
                return 0;
            }
        }
    }
    return 1;
}
