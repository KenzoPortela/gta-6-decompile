#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143a7cc90_1 s_14005c700_36
#define s_143a7cc90_33 s_14005c700_37

struct s_143a7cc90_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[27];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7cc90_0) == 37, "");
struct s_143a7cc90_32 {
    uint8_t _pad_0x0[364];
    union { uint32_t f0x16c_32; float f0x16c_f32; };
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143a7cc90_32) == 376, "");

struct s_143a7cc90_0;
struct s_14005c700_36;

int8_t sub_143a7cc90(struct s_143a7cc90_0 *a1, struct s_143a7cc90_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
