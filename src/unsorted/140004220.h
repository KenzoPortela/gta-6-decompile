#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140004220_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[100];
    uint32_t f0x7c_32;
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint32_t f0x84_32;
    uint8_t _pad_0x88[20];
    uint32_t f0x9c_32;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004220_0) == 168, "");
struct s_140004220_32 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140004220_32) == 20, "");

struct s_140004220_0;

void sub_140004220(struct s_140004220_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
