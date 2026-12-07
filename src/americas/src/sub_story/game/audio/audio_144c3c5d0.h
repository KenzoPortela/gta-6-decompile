#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c3c670_34 s_144c3c520_32

struct s_144c3c670_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[72];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[8];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3c670_32) == 168, "");
struct s_144c3c670_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[7];
    uint8_t f0x57_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c3c670_33) == 88, "");
#define s_144c3c670_0 class_146716440

struct class_146716440;
#define s_144c3c670_0 class_146716440
struct class_146716440;

uint64_t sub_144c3c670(struct s_144c3c670_0 *a1);

#ifdef __cplusplus
}
#endif
