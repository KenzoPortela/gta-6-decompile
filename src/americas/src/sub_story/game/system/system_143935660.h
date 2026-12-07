#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143935660_32 s_14013fff0_0
#define s_143935a30_0 s_14013fff0_0
#define s_143935660_36 s_1401424c0_35
#define s_143935660_33 s_1421c39c0_33
#define s_143935660_34 s_1421de9a0_34
#define s_143935660_35 s_1421de9a0_35
#define s_143935900_1 s_14003aff0_32
#define s_143935c60_0 s_143935900_32
#define s_143935900_33 s_1401aded0_32
#define s_143935a30_32 s_140002320_36
#define s_143935a30_33 s_140002320_36
#define s_143935c60_1 s_140007210_32
#define s_143935c60_32 s_140002320_36
#define s_143935c60_33 s_140002320_36
#define s_143935c60_34 s_140002320_36

struct s_143935660_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143935660_0) == 16, "");
struct s_143935900_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143935900_0) == 24, "");
struct s_143935900_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_143935900_32) == 452, "");

struct s_143935660_0;
struct s_143935900_0;
struct s_14003aff0_32;
struct s_14013fff0_0;
struct s_143935900_32;
struct s_140007210_32;

int32_t sub_143935660(struct s_143935660_0 *a1);
void sub_143935900(struct s_143935900_0 *a1, struct s_143935900_1 *a2);
void sub_143935a30(struct s_143935a30_0 *a1, fn_t a2, int32_t a3);
void sub_143935c60(struct s_143935c60_0 *a1, struct s_143935c60_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
