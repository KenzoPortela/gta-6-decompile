#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140456630_32 s_140456630_16

struct s_140456630_0 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140456630_0) == 44, "");
struct s_140456630_16 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140456630_16) == 20, "");

struct s_140456630_0;
struct s_140456630_16;

struct s_140456630_16 *sub_140456630(struct s_140456630_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
