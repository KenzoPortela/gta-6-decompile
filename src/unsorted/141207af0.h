#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141207af0_1 s_1401af510_1
#define s_141207bc0_0 s_140001440_32
#define s_141207bc0_33 s_140014c60_34

struct s_141207b90_0 {
    uint8_t _pad_0x0[439];
    uint8_t f0x1b7_8;
    uint64_t f0x1b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141207b90_0) == 448, "");
struct s_141207bc0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141207bc0_32) == 72, "");
struct s_141207bc0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[180];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141207bc0_34) == 208, "");

struct class_1464a4f80;
struct s_1401af510_1;
struct s_141207b90_0;
struct s_140001440_32;

uint64_t sub_141207b90(struct s_141207b90_0 *a1);
int32_t sub_141207bc0(struct s_141207bc0_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
