#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141072730_1 s_1400044d0_32
#define s_141072730_32 s_140001550_32
#define s_141072730_33 s_140001550_33

struct s_141072730_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072730_0) == 16, "");
struct s_141072730_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141072730_2) == 24, "");

struct s_141072730_0;
struct s_1400044d0_32;
struct s_141072730_2;

extern uint32_t g_147894c04;
extern uint32_t g_147894c08;

struct s_141072730_0 *sub_141072730(struct s_141072730_0 *a1, struct s_141072730_1 *a2, struct s_141072730_2 *a3);

#ifdef __cplusplus
}
#endif
