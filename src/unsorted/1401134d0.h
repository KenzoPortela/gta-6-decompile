#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453184d0_0 s_140095710_0
#define s_1453184d0_3 s_140055dd0_32

struct s_1401134e0_2 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[27];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t _pad_0x30[128];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[24];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[110];
    uint8_t f0x142_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401134e0_2) == 323, "");

struct s_1401134e0_2;
struct s_140095710_0;
struct s_140055dd0_32;

int32_t sub_1401134d0(struct s_1453184d0_0 *a1, void *a2, struct s_1401134e0_2 *a3, struct s_1453184d0_3 *a4);
int32_t sub_1401134e0(struct s_1453184d0_0 *a1, void *a2, struct s_1401134e0_2 *a3, struct s_1453184d0_3 *a4);

#ifdef __cplusplus
}
#endif
