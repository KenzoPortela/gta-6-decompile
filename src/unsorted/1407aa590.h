#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407aa590_32 s_14016c440_37
#define s_1407aa590_33 s_1400189b0_35
#define s_1407aa6f0_0 s_140218d80_34
#define s_1407aacc0_0 s_1407aa6f0_0
#define s_1407aad60_1 s_1407aa6f0_1
#define s_1407aa840_34 s_14001a900_38
#define s_1407aa840_35 s_1400cf4b0_33
#define s_1407aa840_37 s_14001a900_38
#define s_1407aa9b0_33 s_1400189b0_35
#define s_1407aa9b0_34 s_1400189b0_35
#define s_1407aa9b0_35 s_1400189b0_35
#define s_1407aad60_0 s_140003fc0_0
#define s_1407aad60_32 s_140003340_34
#define s_1407aad60_33 s_1400189b0_35
#define s_1407aae70_0 s_140003fc0_0
#define s_1407aae70_1 s_1400095e0_32
#define s_1407aae70_32 s_140003340_34
#define s_1407aae70_33 s_140003340_34
#define s_1407aae70_34 s_1400189b0_35
#define s_1407aae70_35 s_1400189b0_35
#define s_1401ef860_0 s_1401ea720_1

struct s_1407aa590_0 {
    uint8_t _pad_0x0[916];
    uint32_t f0x394_32;
    uint64_t f0x398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa590_0) == 928, "");
struct s_1407aa6c0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[1016];
    uint64_t f0x428_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa6c0_0) == 1072, "");
struct s_1407aa6f0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint16_t f0x40_16;
    uint8_t f0x42_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa6f0_1) == 67, "");
struct s_1407aa840_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa840_32) == 24, "");
struct s_1407aa840_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa840_33) == 25, "");
struct s_1407aa840_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa840_36) == 16, "");
struct s_1407aa9b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[300];
    uint32_t f0x144_32;
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa9b0_0) == 336, "");
struct s_1407aa9b0_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407aa9b0_32) == 64, "");

struct s_1401ea720_1;
struct s_1407aa590_0;
struct s_1407aa6c0_0;
struct s_140218d80_34;
struct s_1407aa6f0_1;
struct s_1407aa9b0_0;
struct s_140218d80_34;
struct s_140003fc0_0;
struct s_1407aa6f0_1;
struct s_140003fc0_0;
struct s_1400095e0_32;

void sub_1407aa590(struct s_1407aa590_0 *a1);
void sub_1407aa6c0(struct s_1407aa6c0_0 *a1);
void sub_1407aa6f0(struct s_1407aa6f0_0 *a1, struct s_1407aa6f0_1 *a2);
void *sub_1407aa840(void *a1, uint32_t a2, struct s_1401ef860_0 *a3, struct s_1401ef860_0 *a4, uint64_t a5);
void sub_1407aa9b0(struct s_1407aa9b0_0 *a1);
uint32_t sub_1407aacc0(struct s_1407aacc0_0 *a1);
struct s_1407aad60_0 *sub_1407aad60(struct s_1407aad60_0 *a1, struct s_1407aad60_1 *a2);
struct s_1407aae70_0 *sub_1407aae70(struct s_1407aae70_0 *a1, struct s_1407aae70_1 *a2);

#ifdef __cplusplus
}
#endif
