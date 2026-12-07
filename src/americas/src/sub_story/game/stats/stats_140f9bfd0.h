#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f9bfd0_32 s_140f9a8d0_33
#define s_140f9bfd0_33 s_140f9a8d0_34
#define s_140f9bfd0_34 s_1401004e0_35
#define s_140f9bfd0_35 s_140040120_33
#define s_140f9bfd0_36 s_140040120_33
#define s_140f9bfd0_37 s_140040120_33
#define s_140f9bfd0_38 s_140040120_33

struct s_140f9bfd0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9bfd0_1) == 32, "");
struct s_140f9bfd0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9bfd0_2) == 28, "");

struct class_14641ca30;
struct s_140f9bfd0_1;
struct s_140f9bfd0_2;


#ifdef __cplusplus
}
#endif
