#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d8b880_2 s_1404f8150_0
#define s_140d8b880_0 s_140bb91d0_0
#define s_140d8bae0_0 s_140bb91d0_0
#define s_140d8b880_35 s_140bb91d0_32
#define s_140d8bae0_32 s_140bb91d0_32
#define s_140d8b880_1 s_140001440_32
#define s_140d8b880_32 s_14004cb50_0
#define s_140d8b880_33 s_140014c20_0
#define s_140d8b880_36 s_14004a9e0_33
#define s_140d8b880_37 s_140001440_32
#define s_140d8b880_39 s_1401af390_1
#define s_140d8bc10_32 s_140001550_32
#define s_140d8bc10_33 s_140003a10_33
#define s_140d8bc10_34 s_14001a000_35
#define s_140d8bc10_35 s_140003a10_33
#define s_140d8bc10_36 s_140003a10_33
#define s_140d8bc10_37 s_140003a10_33
#define s_140d8bc10_38 s_1400461f0_38
#define s_140d8bc10_39 s_140003a10_33
#define s_140d8bc10_40 s_140003a10_33

struct s_140d8b880_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8b880_34) == 160, "");
struct s_140d8b880_38 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8b880_38) == 2208, "");
struct s_140d8bb60_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[136];
    uint64_t f0xa0_64;
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[72];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[84];
    uint32_t f0x150_32;
    uint8_t _pad_0x154[84];
    uint32_t f0x1a8_32;
    uint8_t _pad_0x1ac[88];
    uint32_t f0x204_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8bb60_32) == 520, "");
#define s_140d8b880_40 class_1463e5de0

struct s_140bb91d0_0;
struct s_140001440_32;
struct s_1404f8150_0;
struct s_140bb91d0_0;

void sub_140d8b880(struct s_140d8b880_0 *a1, struct s_140d8b880_1 *a2, struct s_140d8b880_2 *a3);
void sub_140d8bae0(struct s_140d8bae0_0 *a1, void *a2);
void sub_140d8bb60(void *a1);
int8_t sub_140d8bc10(void *a1);

#ifdef __cplusplus
}
#endif
