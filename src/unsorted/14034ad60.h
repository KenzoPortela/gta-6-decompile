#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14034b1d0_3 s_140004ce0_1

struct s_14034ad60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[136];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[104441];
    uint8_t f0x1988d_8;
    uint8_t _pad_0x1988e[54];
    uint32_t f0x198c4_32;
    uint64_t f0x198c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034ad60_0) == 104656, "");
struct s_14034ad60_1 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034ad60_1) == 57, "");
struct s_14034ad60_2 {
    uint8_t _pad_0x0[640];
    uint32_t f0x280_32;
    uint64_t f0x284_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034ad60_2) == 652, "");
struct s_14034b1d0_0 {
    uint8_t _pad_0x0[104589];
    uint8_t f0x1988d_8;
    uint8_t _pad_0x1988e[50];
    uint32_t f0x198c0_32;
    uint32_t f0x198c4_32;
    uint64_t f0x198c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034b1d0_0) == 104656, "");

struct s_14034ad60_0;
struct s_14034ad60_1;
struct s_14034ad60_2;
struct s_14034b1d0_0;
struct s_140004ce0_1;

int8_t sub_14034ad60(struct s_14034ad60_0 *a1, struct s_14034ad60_1 *a2, struct s_14034ad60_2 *a3);
int8_t sub_14034b0e0(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5);
void sub_14034b130(void *a1, uint16_t a2);
uint32_t sub_14034b1d0(struct s_14034b1d0_0 *a1, uint64_t a2, uint64_t a3, struct s_14034b1d0_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
