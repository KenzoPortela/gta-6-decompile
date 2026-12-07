#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1420ffb00.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/network/network_14025e3c0.h"
#include "americas/src/sub_story/game/camera/camera_145159190.h"
#include "americas/src/sub_story/game/camera/camera_14515ba70.h"

uint64_t class_146636ac0::vf32(float a2)
{
    struct s_14515ba70_0 *v1;
    uint32_t v2;
    struct s_1420ffb00_33 *v3;

    this->f0x21f3_8 = f32_to_i32_trunc(a2 * 255.0f);
    v1 = (struct s_14515ba70_0 *)this->f0x90_64;
    v2 = *(uint32_u *)(((char *)(sub_145159620(v1))) + 204);
    if (v2 == this->f0x21f0_32) {
        v3 = (struct s_1420ffb00_33 *)(uint64_t)v2;
    } else {
        v3 = (struct s_1420ffb00_33 *)sub_14515ba70(v1, 4096);
        v3->f0xcc_32 = this->f0x21f0_32;
    }
    return (uint64_t)v3;
}
