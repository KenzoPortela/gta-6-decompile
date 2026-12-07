#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144534ef0_0 s_14007c4d0_32
#define s_144534ef0_32 s_140001440_34
#define s_144534f90_0 s_14007c4d0_32
#define s_144534f90_32 s_140001440_34

struct s_144535080_0 {
    uint8_t _pad_0x0[4432];
    union { uint32_t f0x1150_32; float f0x1150_f32; };
    union { uint32_t f0x1154_32; float f0x1154_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144535080_0) == 4440, "");
struct s_1445350c0_0 {
    uint8_t _pad_0x0[1624];
    uint32_t f0x658_32;
    uint32_t f0x65c_32;
    uint32_t f0x660_32;
    uint32_t f0x664_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1445350c0_0) == 1640, "");

struct s_14007c4d0_32;
struct s_14007c4d0_32;
struct s_144535080_0;
struct s_1445350c0_0;

__regs_t sub_144534ef0(struct s_144534ef0_0 *a1);
uint128_t sub_144534f90(struct s_144534f90_0 *a1);
uint128_t sub_144535080(struct s_144535080_0 *a1, uint32_t a2, uint128_t a3);
void sub_1445350c0(struct s_1445350c0_0 *a1, int32_t a2, float a3);

#ifdef __cplusplus
}
#endif
