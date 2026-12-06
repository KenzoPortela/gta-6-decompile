#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401c71a0_2 s_1401c3760_2
#define s_1401c71a0_34 s_1401c3760_34
#define s_1401c71a0_35 s_1401c3760_35
#define s_1401c71a0_0 s_1401c3760_0
#define s_1401c71a0_3 s_1401c3760_3
#define s_1401c71a0_32 s_140001550_32
#define s_1401c71a0_33 s_1401c2cd0_33
#define s_1401c71a0_36 s_1401c3760_39
#define s_1401c71a0_37 s_1401c3760_39
#define s_1401c71a0_40 s_1401c71a0_38
#define s_1401c71a0_41 s_1401c3760_39
#define s_1401c71a0_42 s_1401c71a0_39

struct s_1401c71a0_38 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint16_t f0x24_16;
    uint8_t f0x26_8;
    uint8_t _pad_0x27[1];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c71a0_38) == 88, "");
struct s_1401c71a0_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint16_t f0x24_16;
    uint8_t f0x26_8;
    uint8_t _pad_0x27[1];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401c71a0_39) == 88, "");

struct s_1401c3760_0;
struct s_1401c3760_2;
struct s_1401c3760_3;

extern const uint8_t g_14675b60c[];

uint64_t sub_1401c71a0(struct s_1401c71a0_0 *a1, uint64_t a2, struct s_1401c71a0_2 *a3, struct s_1401c71a0_3 *a4);

#ifdef __cplusplus
}
#endif
