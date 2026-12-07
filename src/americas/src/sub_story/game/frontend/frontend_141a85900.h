#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a85900_16 s_140014c20_0
#define s_141a85900_32 s_140014c20_0

struct s_141a85900_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[4];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[260];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[520];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[576];
    uint64_t f0x638_64;
    uint32_t f0x640_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a85900_0) == 1604, "");
struct s_141a85930_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a85930_32) == 24, "");

struct s_141a85900_0;

void sub_141a85900(struct s_141a85900_0 *a1);
float sub_141a85930(void *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
