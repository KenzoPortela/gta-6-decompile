#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1406ed210_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint8_t f0x34_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ed210_0) == 53, "");
struct s_1406ed3b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad_0x28[8];
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint8_t f0x34_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ed3b0_0) == 53, "");
struct s_1406ed3b0_1 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[1];
    uint16_t f0x32_16;
    uint8_t _pad_0x34[12];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[96];
    uint16_t f0xf0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ed3b0_1) == 242, "");
struct s_1406ed3b0_2 {
    uint8_t _pad_0x0[40];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[31];
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[10];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ed3b0_2) == 96, "");

struct s_1406ed210_0;
struct s_1406ed3b0_0;
struct s_1406ed3b0_1;
struct s_1406ed3b0_2;

extern v256_t g_147531050;
extern v128_t g_147531150;
extern uint8_t g_14753ece0[];
extern uint8_t g_14753ece8[];
extern uint8_t g_14753eceb[];
extern uint8_t g_14753ecec[];
extern uint8_t g_14753eced[];
extern uint8_t g_14753ed00[];
extern uint8_t g_14753ed08[];
extern uint8_t g_14753ed10[];
extern uint8_t g_14753ed18[];
extern uint8_t g_14753ed20[];
extern uint8_t g_14753ed28[];
extern uint8_t g_14753ed30[];
extern uint8_t g_14753ed38[];
extern uint8_t g_14753ed40[];
extern uint8_t g_14753ed48[];
extern uint64_t g_14765b170;
extern uint16_t g_14854fe80;
extern uint8_t g_14854fe90[];
extern uint8_t g_148550200[];
extern uint32_t g_148550280;
extern uint8_t g_148550290[];
extern uint32_t g_148550310;
extern uint8_t g_148550320[];
extern uint32_t g_1485503a0;
extern uint8_t g_1485503b0[];
extern uint32_t g_148550430;
extern v256_t g_148550440;
extern v256_t g_14855044d;

void sub_1406ed210(struct s_1406ed210_0 *a1);
void sub_1406ed3b0(struct s_1406ed3b0_0 *a1, struct s_1406ed3b0_1 *a2, struct s_1406ed3b0_2 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
