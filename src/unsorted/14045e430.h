#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14045e6e0_0 s_14031f840_0
#define s_14045e430_32 s_1401ca7b0_38
#define s_14045e570_0 s_1402bbcf0_32
#define s_14045e6a0_32 s_140040480_0

struct s_14045e430_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint8_t _pad_0x1a[6];
            uint64_t f0x20_64;
            uint16_t f0x28_16;
            uint8_t _pad_0x2a[6];
            uint64_t f0x30_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint32_t f0x28_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045e430_0) == 56, "");
struct s_14045e5d0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[144];
    uint64_t f0xd8_64;
    uint16_t f0xe0_16;
    uint8_t _pad_0xe2[26];
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14045e5d0_0) == 272, "");

struct s_14045e430_0;
struct s_1402bbcf0_32;
struct s_14045e5d0_0;
struct s_14031f840_0;

void sub_14045e430(struct s_14045e430_0 *a1, uint128_t a2);
void sub_14045e570(struct s_14045e570_0 *a1, uint128_t a2);
int8_t sub_14045e5d0(struct s_14045e5d0_0 *a1);
int8_t sub_14045e630(uint32_t a1, void *a2);
int8_t sub_14045e640(uint32_t a1, void *a2);
int8_t sub_14045e670(uint32_t a1, void *a2);
void *sub_14045e690(uint32_t a1, void *a2);
int8_t sub_14045e6a0(uint32_t a1, void *a2);
void *sub_14045e6d0(uint32_t a1, void *a2);
void sub_14045e6e0(struct s_14045e6e0_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
