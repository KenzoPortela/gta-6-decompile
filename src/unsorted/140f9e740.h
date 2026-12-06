#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f9e920_1 s_140034e90_1
#define s_140f9e780_1 s_140b25230_1
#define s_140f9e7c0_1 s_140b25220_1
#define s_140f9e880_1 s_140096f50_44
#define s_140f9e980_32 s_1400189b0_35
#define s_1402a36e0_0 s_140015390_0
#define s_144dd6910_0 s_140015390_0
#define s_144e62380_0 s_14016cf40_0
#define s_14016cf40_0 s_140015390_0
#define s_144ea3f30_0 s_14016cf40_0
#define s_144f1f360_0 s_14016cf40_0
#define s_1450b3ee0_0 s_140015390_0

struct s_140f9e740_1 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e740_1) == 72, "");
struct s_140f9e800_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e800_1) == 88, "");
struct s_140f9e800_32 {
    uint8_t _pad_0x0[672];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e800_32) == 676, "");
struct s_140f9e840_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e840_1) == 88, "");
struct s_140f9e900_0 {
    uint8_t _pad_0x0[3124];
    uint8_t f0xc34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e900_0) == 3125, "");
struct s_140f9e920_0 {
    uint8_t _pad_0x0[2944];
    uint64_t f0xb80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e920_0) == 2952, "");
struct s_140f9e980_0 {
    uint8_t _pad_0x0[2952];
    uint64_t f0xb88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e980_0) == 2960, "");
struct s_140f9e980_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f9e980_1) == 32, "");

struct s_140015390_0;
struct s_140f9e740_1;
struct s_140b25230_1;
struct s_140b25220_1;
struct s_140f9e800_1;
struct s_140f9e840_1;
struct s_140096f50_44;
struct s_140f9e900_0;
struct s_140f9e920_0;
struct s_140034e90_1;
struct s_140f9e980_0;
struct s_140f9e980_1;
struct s_140015390_0;
struct s_140015390_0;
struct s_140015390_0;
struct s_140015390_0;
struct s_140015390_0;

void sub_140f9e740(struct s_144e62380_0 *a1, struct s_140f9e740_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_140f9e780(struct s_144ea3f30_0 *a1, struct s_140f9e780_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_140f9e7c0(struct s_144dd6910_0 *a1, struct s_140f9e7c0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_140f9e800(struct s_1450b3ee0_0 *a1, struct s_140f9e800_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_140f9e840(struct s_1402a36e0_0 *a1, struct s_140f9e840_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
void sub_140f9e880(struct s_144f1f360_0 *a1, struct s_140f9e880_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5);
int8_t sub_140f9e900(struct s_140f9e900_0 *a1, uint8_t a2);
void sub_140f9e920(struct s_140f9e920_0 *a1, struct s_140f9e920_1 *a2);
uint64_t sub_140f9e980(struct s_140f9e980_0 *a1, struct s_140f9e980_1 *a2);

#ifdef __cplusplus
}
#endif
