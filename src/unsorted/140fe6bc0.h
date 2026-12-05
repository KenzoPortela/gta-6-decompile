#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fe6d40_2 s_1400016d0_33
#define s_140fe6e70_0 s_1400016d0_33
#define s_140fe6fa0_2 s_1400016d0_33
#define s_140fe6ee0_33 s_1400c9040_32
#define s_140fe6bc0_33 s_140001440_32
#define s_140fe6d40_1 s_140fe6bc0_33
#define s_140fe6fa0_1 s_140fe6bc0_33
#define s_140fe6bc0_35 s_1402d7080_32
#define s_140fe6bc0_36 s_140001440_34
#define s_140fe6d40_0 s_1401774e0_33
#define s_140fe6ee0_32 s_140051d40_34
#define s_140fe6fa0_32 s_140605a10_43

struct s_140fe6bc0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe6bc0_0) == 24, "");
struct s_140fe6bc0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe6bc0_32) == 40, "");
struct s_140fe6bc0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe6bc0_34) == 48, "");
struct s_140fe6e70_32 {
    uint8_t _pad_0x0[174];
    uint8_t f0xae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe6e70_32) == 175, "");
struct s_140fe6ee0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe6ee0_0) == 24, "");
struct s_140fe6fa0_0 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fe6fa0_0) == 97, "");

struct s_140fe6bc0_0;
struct s_1401774e0_33;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140fe6ee0_0;
struct s_140fe6fa0_0;
struct s_140001440_32;
struct s_1400016d0_33;

int32_t sub_140fe6bc0(struct s_140fe6bc0_0 *a1);
int8_t sub_140fe6d40(struct s_140fe6d40_0 *a1, struct s_140fe6d40_1 *a2, struct s_140fe6d40_2 *a3);
uint64_t sub_140fe6e70(struct s_140fe6e70_0 *a1);
void sub_140fe6ee0(struct s_140fe6ee0_0 *a1);
void sub_140fe6fa0(struct s_140fe6fa0_0 *a1, struct s_140fe6fa0_1 *a2, struct s_140fe6fa0_2 *a3);

#ifdef __cplusplus
}
#endif
