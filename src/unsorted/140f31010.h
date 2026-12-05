#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f31010_1 s_1400016d0_33

struct s_140f31010_32 {
    uint8_t _pad_0x0[7144];
    uint64_t f0x1be8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31010_32) == 7152, "");
struct s_140f31010_33 {
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[324];
    union { uint32_t f0x188_32; float f0x188_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f31010_33) == 396, "");
#define s_140f31010_0 class_14638e0a0

#define s_140f31010_0 class_14638e0a0
struct class_14638e0a0;
struct s_1400016d0_33;

int32_t sub_140f31010(struct s_140f31010_0 *a1, struct s_140f31010_1 *a2, uint8_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
