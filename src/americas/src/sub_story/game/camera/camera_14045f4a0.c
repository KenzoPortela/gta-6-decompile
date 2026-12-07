#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14045f4a0.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/camera/camera_144e74850.h"

int32_t sub_14045f4a0(uint64_t a1)
{
    uint64_t rbx;
    struct s_14045f4a0_32 *v1;
    uint8_t v2, v4, v8;
    uint32_t v3, v9;
    uint64_t v5, v6;
    struct s_14045f4a0_33 *v7;

    v1 = (struct s_14045f4a0_32 *)sub_144e74840();
    v2 = v1->f0x25e_8;
    v3 = v1->f0x258_32;
    v4 = 1;
    if ((((v3 & 0xfffffffd) != 0) | v2) != 1) {
        v5 = (a1 & 0xffffffffffffff00) | v2;
        v6 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v5 = (a1 & 0xffffffffffffff00) | (~v2 & (v3 != 3));
        v6 = (uint32_t)v5;
    }
    v7 = (struct s_14045f4a0_33 *)sub_144e74850();
    v8 = v7->f0x25e_8;
    v9 = v7->f0x258_32;
    if ((((v9 & 0xfffffffd) != 0) | v8) == 1) {
        v4 = ~v8 & (v9 != 3);
    }
    return (v6 & 0xffffffffffffff00) | ((uint8_t)v6 | v4);
}
