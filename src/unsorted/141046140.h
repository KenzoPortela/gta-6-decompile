#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141046140_32 s_140001550_32
#define s_141046140_33 s_140003a10_33
#define s_141046140_34 s_140003a10_33
#define s_1410461b0_34 s_1410461b0_33

struct s_1410461b0_0 {
    uint8_t _pad_0x0[2292];
    uint32_t f0x8f4_32;
    uint8_t _pad_0x8f8[72];
    uint32_t f0x940_32;
    uint8_t _pad_0x944[376];
    uint32_t f0xabc_32;
    uint8_t _pad_0xac0[360];
    uint64_t f0xc28_64;
    uint8_t _pad_0xc30[44];
    uint32_t f0xc5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410461b0_0) == 3168, "");
struct s_1410461b0_32 {
    uint8_t _pad_0x0[3112];
    uint64_t f0xc28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410461b0_32) == 3120, "");
struct s_1410461b0_33 {
    uint8_t _pad_0x0[3092];
    union { uint32_t f0xc14_32; float f0xc14_f32; };
    uint8_t _pad_0xc18[8];
    uint64_t f0xc20_64;
    uint64_t f0xc28_64;
    uint64_t f0xc30_64;
    uint8_t _pad_0xc38[60];
    uint32_t f0xc74_32;
    uint8_t _pad_0xc78[16];
    union { uint32_t f0xc88_32; float f0xc88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410461b0_33) == 3212, "");

struct s_1410461b0_0;

int8_t sub_141046140(struct s_1410461b0_0 *a1);
int8_t sub_1410461b0(struct s_1410461b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
