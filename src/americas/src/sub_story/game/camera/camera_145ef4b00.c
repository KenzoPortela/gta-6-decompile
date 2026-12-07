#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145ef4b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"

int32_t sub_145ef4b00(struct s_145ef4b00_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint32_t v1, v2;
    struct s_145ef4b00_32 *v3;
    struct s_145ef4b00_33 *v4;

    v1 = (rdi & 0xffffffffffffff00) | 1;
    v2 = (int32_t)(a2 << 7) >> 25;
    if (v2 == 1) {
        return v1;
    }
    if (v2 >= 37) {
        return 0;
    }
    if (((uint64_t)0x1044000008 >> ((uint64_t)v2 & 0x3f)) & 1) {
        return v1;
    }
    if (v2 != 5) {
        return 0;
    }
    if ((uint8_t)sub_14527f5c0(a1, 1, 0, 1) != 0) {
        if ((uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) == 0) {
            return v1;
        }
    }
    if ((uint8_t)sub_1409f4be0(a1, 200) != 0) {
        return v1;
    }
    if ((uint8_t)sub_1409f4be0(a1, 23) == 0) {
        return 0;
    }
    v3 = (struct s_145ef4b00_32 *)sub_144da6540(a1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_145ef4b00_33 *)v3->f0x10a8_64;
        if (v4 == NULL) {
            return v1;
        }
        return (rdi & 0xffffffffffffff00) | (uint8_t)((int8_t)v4->f0xcb2_8 > -1);
    }
    return v1;
}
