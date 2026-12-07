#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082b540_2 s_1402a1900_1
#define s_14082b540_32 s_140026960_0
#define s_144e9fea0_0 s_14005c700_36

struct s_14082b540_0 {
    uint8_t _pad_0x0[292];
    union { uint32_t f0x124_32; float f0x124_f32; };
    uint8_t _pad_0x128[14];
    uint16_t f0x136_16;
    uint16_t f0x138_16;
    uint16_t f0x13a_16;
    uint16_t f0x13c_16;
    uint16_t f0x13e_16;
    uint16_t f0x140_16;
    uint16_t f0x142_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082b540_0) == 324, "");

struct s_14082b540_0;
struct s_1402a1900_1;
struct s_14005c700_36;

int8_t sub_14082b540(struct s_14082b540_0 *a1, struct s_144e9fea0_0 *a2, struct s_14082b540_2 *a3);

#ifdef __cplusplus
}
#endif
