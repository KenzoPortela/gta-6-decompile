#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c90c90_33 s_144c908a0_32
#define s_144c908a0_33 s_140001440_32
#define s_144c90b40_32 s_140005d90_33
#define s_144c90c90_32 s_140001440_32

struct s_144c908a0_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t _pad_0x3e[2];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c908a0_32) == 76, "");
#define s_144c90c10_0 class_146707380
#define s_144c90c90_0 class_14670d1e0

struct class_1463cd890;
struct class_14670d1e0;
struct s_140658030_1;
#define s_144c90c10_0 class_146707380
struct class_146707380;

int8_t sub_144c90bd0(struct class_1463cd890 *a1, struct s_140658030_1 *a2);
uint64_t sub_144c90c10(struct s_144c90c10_0 *a1);

#ifdef __cplusplus
}
#endif
