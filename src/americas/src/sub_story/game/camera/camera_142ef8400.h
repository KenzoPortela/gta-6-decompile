#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ef8400_33 s_1402895d0_0
#define s_142ef8400_35 s_1402895d0_0
#define s_142ef8400_32 s_14000a5e0_32
#define s_142ef8400_34 s_14000a5e0_32

struct s_142ef8400_2 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[104];
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef8400_2) == 140, "");
struct s_142ef8400_36 {
    uint8_t _pad_0x0[536];
    uint32_t f0x218_32;
    uint32_t f0x21c_32;
    uint64_t f0x220_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ef8400_36) == 552, "");

struct class_1463a30b0;
struct s_142ef8400_2;


#ifdef __cplusplus
}
#endif
