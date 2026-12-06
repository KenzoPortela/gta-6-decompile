#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14053a420_33 s_140001440_32
#define s_14053a420_35 s_140006000_32
#define s_14053a420_36 s_14004c170_16
#define s_14053a930_32 s_140001440_34
#define s_14053a930_35 s_140116260_33

struct s_14053a420_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[7928];
    uint64_t f0x1f08_64;
    uint8_t _pad_0x1f10[180];
    uint32_t f0x1fc4_32;
    uint64_t f0x1fc8_64;
    uint32_t f0x1fd0_32;
    uint32_t f0x1fd4_32;
    uint8_t _pad_0x1fd8[24];
    uint64_t f0x1ff0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053a420_0) == 8184, "");
struct s_14053a420_32 {
    uint8_t _pad_0x0[4553];
    uint8_t f0x11c9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053a420_32) == 4554, "");
struct s_14053a420_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053a420_34) == 16, "");
struct s_14053a930_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[1];
    uint8_t f0x65_8;
    uint8_t f0x66_8;
    uint8_t _pad_0x67[1];
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint8_t _pad_0x6c[8];
    uint8_t f0x74_8;
    uint8_t f0x75_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053a930_0) == 118, "");
struct s_14053a930_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[108];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[88];
    uint16_t f0xf8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053a930_33) == 250, "");
struct s_14053a930_34 {
    uint8_t _pad_0x0[7944];
    uint64_t f0x1f08_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053a930_34) == 7952, "");

struct s_14053a420_0;
struct s_14053a930_0;

int32_t sub_14053a420(struct s_14053a420_0 *a1);
int8_t sub_14053a920(uint8_t a1);
int32_t sub_14053a930(struct s_14053a930_0 *a1);

#ifdef __cplusplus
}
#endif
