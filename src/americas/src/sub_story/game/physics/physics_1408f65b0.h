#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408f67f0_1 s_1408f65b0_0
#define s_1408f65b0_34 s_140132610_33
#define s_1408f67f0_32 s_140001550_32
#define s_1408f67f0_33 s_140003a10_33
#define s_1408f67f0_34 s_140003fc0_33

struct s_1408f65b0_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[3876];
    uint32_t f0xf6c_32;
    uint64_t f0xf70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f65b0_0) == 3960, "");
struct s_1408f67f0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint32_t f0xa_32;
    uint16_t f0xe_16;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f67f0_0) == 24, "");
struct s_1408f68c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[38410];
    uint32_t f0x961a_32;
    uint8_t _pad_0x961e[38];
    uint32_t f0x9644_32;
    uint32_t f0x9648_32;
    uint32_t f0x964c_32;
    uint32_t f0x9650_32;
    uint32_t f0x9654_32;
    uint8_t f0x9658_8;
    uint8_t f0x9659_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f68c0_0) == 38490, "");
#define s_1408f68c0_32 class_1465a8b10
#define s_1408f65b0_32 class_146628a10
#define s_1408f65b0_33 class_146628a10

struct s_1408f65b0_0;
struct s_1408f67f0_0;
struct s_1408f65b0_0;
struct s_1408f68c0_0;

extern uint64_t g_1499aad38;

void sub_1408f65b0(struct s_1408f65b0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5);
struct s_1408f67f0_0 *sub_1408f67f0(struct s_1408f67f0_0 *a1, struct s_1408f67f0_1 *a2, uint64_t a3, uint64_t a4);
void sub_1408f68c0(struct s_1408f68c0_0 *a1);

#ifdef __cplusplus
}
#endif
