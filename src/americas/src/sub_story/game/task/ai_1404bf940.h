#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404bfaf0_37 s_1400b2bd0_32
#define s_1404bfaf0_38 s_1400b2bd0_32
#define s_1404bfaf0_0 s_140216c50_0
#define s_1404bf940_32 s_140003fc0_36
#define s_1404bf940_33 s_140003fc0_36
#define s_1404bfaf0_1 s_1404bef30_1
#define s_1404bfaf0_34 s_140003340_34
#define s_1404bfaf0_36 s_140001830_35
#define s_1404bfaf0_40 s_140006c10_32

struct s_1404bf940_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bf940_1) == 32, "");
struct s_1404bfaf0_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bfaf0_2) == 32, "");
struct s_1404bfaf0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[232];
    uint8_t f0xf0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bfaf0_32) == 241, "");
struct s_1404bfaf0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bfaf0_33) == 24, "");
struct s_1404bfaf0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bfaf0_35) == 24, "");
struct s_1404bfaf0_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bfaf0_39) == 36, "");

struct s_1404bf940_1;
struct s_140216c50_0;
struct s_1404bef30_1;
struct s_1404bfaf0_2;

void *sub_1404bf940(struct s_1404bfaf0_1 *a1, struct s_1404bf940_1 *a2);
void sub_1404bfaf0(struct s_1404bfaf0_0 *a1, struct s_1404bfaf0_1 *a2, struct s_1404bfaf0_2 *a3);

#ifdef __cplusplus
}
#endif
