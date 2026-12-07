#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143799020.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_143798ef0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14650bef0::vf5(struct s_140086830_43 *a2)
{
    struct s_14004d4a0_0 *rax;
    uint32_t v1, v2;
    struct s_14004d4a0_0 *v3;
    uint8_t v4;
    uint64_t v5;
    uint8_t local_2f;
    uint8_t local_2e;
    uint8_t local_2d;
    uint8_t local_2c;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = this->f0x10_32;
    if (v1 == 0) {
        rax = (struct s_14004d4a0_0 *)(((uint64_t)rax & 0xffffffffffffff00) | 2);
        return (uint64_t)rax;
    }
    if (((uint8_t)v1 & 1) != 0) {
        rax = (struct s_14004d4a0_0 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
        return (uint64_t)rax;
    }
    v2 = *(uint32_u *)(((char *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))) + 156);
    rax = (struct s_14004d4a0_0 *)sub_144e6ea40(v2);
    if (rax == NULL) {
        rax = (struct s_14004d4a0_0 *)(((uint64_t)rax & 0xffffffffffffff00) | 2);
        return (uint64_t)rax;
    }
    v3 = (struct s_14004d4a0_0 *)sub_144e6e9f0(rax);
    if ((int8_t)v1 > -1) {
        v4 = v1;
        rax = v3;
    } else {
        local_2f = 0;
        ((int32_t (*)(FD_ANYARGS))sub_14004d4a0)(v3, 0x10d1976d9, &local_2f,   &rax);
        if ((local_2f & 1) != 0) {
            rax = (struct s_14004d4a0_0 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            return (uint64_t)rax;
        }
        v4 = this->f0x10_32;
    }
    if ((v4 & 0x40) != 0) {
        local_2e = 0;
        ((int32_t (*)(FD_ANYARGS))sub_14004d4a0)(v3, 0x1e72606fa, &local_2e,   &rax);
        if ((local_2e & 1) != 0) {
            rax = (struct s_14004d4a0_0 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            return (uint64_t)rax;
        }
        v4 = this->f0x10_32;
    }
    if ((v4 & 0x20) != 0) {
        local_2d = 0;
        ((int32_t (*)(FD_ANYARGS))sub_14004d4a0)(v3, 0x1908cea35, &local_2d,   &rax);
        if ((local_2d & 1) != 0) {
            rax = (struct s_14004d4a0_0 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            return (uint64_t)rax;
        }
        v4 = this->f0x10_32;
    }
    if ((v4 & 0x10) != 0) {
        local_2c = 0;
        ((int32_t (*)(FD_ANYARGS))sub_14004d4a0)(v3, 0x178c8bd67, &local_2c,   &rax);
        if ((local_2c & 1) != 0) {
            rax = (struct s_14004d4a0_0 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            return (uint64_t)rax;
        }
        v4 = this->f0x10_32;
    }
    if ((v4 & 8) != 0) {
        local_2b = 0;
        ((int32_t (*)(FD_ANYARGS))sub_14004d4a0)(v3, 0x112d882ba, &local_2b,   &rax);
        if ((local_2b & 1) != 0) {
            rax = (struct s_14004d4a0_0 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            return (uint64_t)rax;
        }
        v4 = this->f0x10_32;
    }
    if ((v4 & 2) != 0) {
        local_2a = 0;
        ((int32_t (*)(FD_ANYARGS))sub_14004d4a0)(v3, 0x18143c3a6, &local_2a,   &rax);
        if ((local_2a & 1) != 0) {
            rax = (struct s_14004d4a0_0 *)(((uint64_t)rax & 0xffffffffffffff00) | 1);
            return (uint64_t)rax;
        }
        v4 = this->f0x10_32;
    }
    if ((v4 & 4) != 0) {
        local_29 = 0;
        ((int32_t (*)(FD_ANYARGS))sub_14004d4a0)(v3, 0x14db78154, &local_29,   &v5);
        rax = (struct s_14004d4a0_0 *)((v5 & 0xffffffffffffff00) | 1);
        if (local_29 != 0) {
            return (uint64_t)rax;
        }
    }
    rax = (struct s_14004d4a0_0 *)(((uint64_t)rax & 0xffffffffffffff00) | 2);
    return (uint64_t)rax;
}
