#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d544b0_32 s_14013fff0_0
#define s_143d54ad0_0 s_14013fff0_0
#define s_143d544b0_36 s_1401424c0_35
#define s_143d544b0_33 s_1421c39c0_33
#define s_143d544b0_34 s_1421de9a0_34
#define s_143d544b0_35 s_1421de9a0_35
#define s_143d542b0_32 s_1401457e0_32
#define s_143d542b0_33 s_141f128f0_952
#define s_143d543e0_0 s_141f128f0_407
#define s_143d543e0_32 s_140006c10_32
#define s_143d54740_1 s_14003aff0_32
#define s_143d54740_33 s_140001440_34
#define s_143d54740_34 s_140001440_34
#define s_143d54740_35 s_140001440_34
#define s_143d54740_36 s_140001440_34
#define s_143d54740_37 s_1401aded0_32
#define s_143d54ad0_32 s_140001440_34
#define s_143d54ad0_33 s_140001440_34
#define s_143d54c30_0 s_14000cce0_41
#define s_143d54c90_0 s_14000cce0_41
#define s_143d54cd0_0 s_141f128f0_407
#define s_143d54cd0_32 s_140006c10_32

struct s_143d54740_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d54740_0) == 16, "");
struct s_143d54740_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint16_t f0x20_16;
            uint8_t _pad_0x22[14];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[168];
            uint64_t f0xe0_64;
            uint8_t _pad_0xe8[40];
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint8_t _pad_0x118[56];
            uint64_t f0x150_64;
            uint8_t _pad_0x158[58];
            uint16_t f0x192_16;
            uint8_t _pad_0x194[12];
            uint32_t f0x1a0_32;
            uint32_t f0x1a4_32;
            uint32_t f0x1a8_32;
            uint8_t _pad_0x1ac[4];
            uint64_t f0x1b0_64;
            uint64_t f0x1b8_64;
            uint32_t f0x1c0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d54740_32) == 452, "");

struct s_141f128f0_407;
struct s_143d54740_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_14000cce0_41;
struct s_14000cce0_41;
struct s_141f128f0_407;

uint64_t sub_143d542b0(uint64_t a1);
void sub_143d543c0(struct s_143d54cd0_0 *a1);
void sub_143d543d0(struct s_143d543e0_0 *a1);
void sub_143d543e0(struct s_143d543e0_0 *a1);
int32_t sub_143d544b0(void *a1);
void sub_143d54740(struct s_143d54740_0 *a1, struct s_143d54740_1 *a2);
void sub_143d54ad0(struct s_143d54ad0_0 *a1, int32_t a2);
struct s_143d54c30_0 *sub_143d54c30(struct s_143d54c30_0 *a1, uint64_t a2);
int8_t sub_143d54c90(struct s_143d54c90_0 *a1, uint64_t a2);
void sub_143d54cd0(struct s_143d54cd0_0 *a1);

#ifdef __cplusplus
}
#endif
