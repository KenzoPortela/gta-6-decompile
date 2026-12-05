#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e432b0_0 s_140e42930_0

struct s_140e432b0_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[35];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e432b0_32) == 40, "");
struct s_140e432b0_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint64_t f0xc_64;
    uint64_t f0x14_64;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e432b0_33) == 44, "");
struct s_140e432b0_34 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e432b0_34) == 40, "");

struct s_140e42930_0;

void sub_140e432b0(struct s_140e432b0_0 *a1);
void sub_140e43a40(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
