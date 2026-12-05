#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140198520_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140198520_0) == 32, "");
struct s_140198520_32 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140198520_32) == 376, "");
struct s_140198520_33 {
    uint8_t _pad_0x0[436];
    uint32_t f0x1b4_32;
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140198520_33) == 448, "");
struct s_140198520_34 {
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint8_t _pad_0x108[60];
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140198520_34) == 328, "");

struct s_140198520_0;

void sub_140198520(struct s_140198520_0 *a1);

#ifdef __cplusplus
}
#endif
