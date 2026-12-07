#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141559160_1 s_1415590e0_32
#define s_141559160_2 s_14025f720_0
#define s_141559160_32 s_140001550_32
#define s_141559160_33 s_140001550_33
#define s_141559160_34 s_140001550_33
#define s_141559160_35 s_1401e5870_33

struct s_141559160_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint16_t f0x14_16;
    uint8_t _pad_0x16[14];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141559160_0) == 37, "");

struct s_141559160_0;
struct s_1415590e0_32;
struct s_14025f720_0;

extern uint8_t g_147bc7d48[];
extern uint32_t g_147bc7d64;

void sub_141559160(struct s_141559160_0 *a1, struct s_141559160_1 *a2, struct s_141559160_2 *a3, void *a4, uint8_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
