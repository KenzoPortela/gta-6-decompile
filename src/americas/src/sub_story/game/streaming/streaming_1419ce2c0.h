#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419ce2c0_0 s_14016e410_0
#define s_1419ce2c0_16 s_140141810_42
#define s_1419ce2c0_32 s_140141810_42
#define s_1419ce470_0 s_140003fc0_0

struct s_1419ce2c0_1 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[88];
    uint64_t f0x150_64;
    uint8_t _pad_0x158[16];
    uint32_t f0x168_32;
    uint8_t _pad_0x16c[38];
    uint16_t f0x192_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ce2c0_1) == 404, "");
struct s_1419ce470_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint16_t f0x18_16;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419ce470_32) == 26, "");

struct s_14016e410_0;
struct s_1419ce2c0_1;
struct s_140003fc0_0;

void sub_1419ce2c0(struct s_1419ce2c0_0 *a1, struct s_1419ce2c0_1 *a2, uint64_t a3, uint64_t a4, uint8_t a5);
void sub_1419ce470(struct s_1419ce470_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
