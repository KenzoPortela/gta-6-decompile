#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141074ea0_33 s_140671f60_36
#define s_1410753a0_1 s_140671f60_36
#define s_141074fc0_32 s_14079a8e0_32
#define s_1410752f0_0 s_14079a8e0_32
#define s_1410752f0_1 s_14079a8e0_32
#define s_1410752f0_32 s_1408f6da0_32
#define s_141074fc0_0 s_141074ea0_1
#define s_141074ea0_32 s_140001550_32
#define s_141074f60_0 s_140014c60_34
#define s_141074fc0_34 s_140057c80_38
#define s_141075290_0 s_1400095e0_35
#define s_140dd2cf0_0 s_140671f60_36

struct s_141074e60_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074e60_32) == 36, "");
struct s_141074ea0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ea0_0) == 16, "");
struct s_141074ea0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
    uint8_t f0x13_8;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ea0_1) == 40, "");
struct s_141074ea0_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ea0_34) == 5248, "");
struct s_141074ea0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074ea0_35) == 24, "");
struct s_141074fc0_33 {
    uint8_t _pad_0x0[19];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141074fc0_33) == 32, "");
struct s_1410753a0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[512];
    uint32_t f0x218_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410753a0_0) == 540, "");

struct s_140671f60_36;
struct s_141074ea0_0;
struct s_141074ea0_1;
struct s_140014c60_34;
struct s_141074ea0_1;
struct s_1400095e0_35;
struct s_14079a8e0_32;
struct s_14079a8e0_32;
struct s_1410753a0_0;
struct s_140671f60_36;

void sub_141074e60(void *a1);
void sub_141074ea0(struct s_141074ea0_0 *a1, struct s_141074ea0_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5);
void sub_141074f60(struct s_141074f60_0 *a1, uint64_t a2);
void sub_141074fc0(struct s_141074fc0_0 *a1, struct s_140dd2cf0_0 *a2);
uint64_t sub_141075290(struct s_141075290_0 *a1, uint64_t a2);
void sub_1410752f0(struct s_1410752f0_0 *a1, struct s_1410752f0_1 *a2);
void sub_1410753a0(struct s_1410753a0_0 *a1, struct s_1410753a0_1 *a2);

#ifdef __cplusplus
}
#endif
