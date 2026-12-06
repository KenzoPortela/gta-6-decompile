#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404946f0_34 s_14005ab20_36
#define s_1404946f0_36 s_14027aab0_32
#define s_1404946f0_38 s_140014c20_0

struct s_1404946f0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404946f0_1) == 33, "");
struct s_1404946f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404946f0_32) == 72, "");
struct s_1404946f0_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404946f0_33) == 72, "");
struct s_1404946f0_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[60];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[124];
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[3];
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[15];
    uint8_t f0xe4_8;
    uint8_t _pad_0xe5[31];
    uint8_t f0x104_8;
    uint8_t _pad_0x105[3];
    uint8_t f0x108_8;
    uint8_t _pad_0x109[47];
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404946f0_35) == 316, "");
struct s_1404946f0_37 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404946f0_37) == 84, "");

struct s_1404946f0_1;

int32_t sub_1404946f0(void *a1, struct s_1404946f0_1 *a2);

#ifdef __cplusplus
}
#endif
