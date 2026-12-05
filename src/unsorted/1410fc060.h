#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410fc060_0 s_1400016d0_33
#define s_1410fc400_0 s_1400016d0_33
#define s_1410fc400_3 s_140003910_0
#define s_1410fc060_1 s_1401f16c0_34
#define s_1410fc060_32 s_140212470_32
#define s_1410fc060_33 s_1404b31d0_0
#define s_1410fc400_33 s_1400535c0_34
#define s_1410fc400_34 s_140019090_34
#define s_1410fc400_35 s_140019090_34
#define s_1410fc400_36 s_140019090_34
#define s_1410fc400_37 s_140019090_34
#define s_1410fc400_38 s_140019090_34
#define s_1410fc400_39 s_140019090_34

struct s_1410fc400_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fc400_32) == 16, "");
struct s_1410fc9b0_1 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[12];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[12];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[84];
    uint64_t f0x160_64;
    uint16_t f0x168_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fc9b0_1) == 362, "");

struct s_1400016d0_33;
struct s_1401f16c0_34;
struct s_1400016d0_33;
struct s_140003910_0;
struct s_1410fc9b0_1;

void sub_1410fc060(struct s_1410fc060_0 *a1, struct s_1410fc060_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint8_t a6);
void sub_1410fc400(struct s_1410fc400_0 *a1, uint32_t a2, uint64_t a3, struct s_1410fc400_3 *a4, uint8_t a5);
void sub_1410fc9b0(struct s_1410fc400_0 *a1, struct s_1410fc9b0_1 *a2, uint8_t a3, struct s_1410fc400_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
