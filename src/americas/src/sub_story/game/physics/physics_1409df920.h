#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409dfc30_33 s_140059e60_0
#define s_1409dfd80_2 s_140059e60_0
#define s_1409df920_0 s_140107cf0_0
#define s_1409dfd80_0 s_140107cf0_0
#define s_1409e00c0_0 s_140107cf0_0
#define s_1409df9d0_36 s_140465c20_3
#define s_1409dfd80_3 s_140465c20_3
#define s_1409df920_2 s_140788a60_1
#define s_1409dfc30_35 s_140788ba0_32
#define s_1409dfd80_32 s_140788ba0_32
#define s_1409df9d0_32 s_140001550_32
#define s_1409df9d0_33 s_140003a10_33
#define s_1409df9d0_35 s_140003a10_33
#define s_1409df9d0_37 s_140003a10_33
#define s_1409df9d0_38 s_140003a10_33
#define s_1409df9d0_39 s_140003a10_33
#define s_1409df9d0_40 s_140003a10_33
#define s_1409df9d0_41 s_140003a10_33
#define s_1409dfc30_32 s_140001550_32
#define s_1409dfc30_34 s_140003a10_33
#define s_1409dfc30_36 s_1400f2190_33
#define s_1409dfc30_37 s_140150220_38
#define s_1409dfd80_33 s_1400f2190_33
#define s_1409dfd80_34 s_140150220_38
#define s_1409dfd80_35 s_1400f2190_33
#define s_1409dfd80_36 s_14047bc20_34
#define s_1409dfd80_37 s_1400f2190_33
#define s_1409e00c0_32 s_140001550_32
#define s_1409e00c0_33 s_140003a10_33
#define s_1409e00c0_35 s_140003a10_33
#define s_1409e00c0_36 s_140003a10_33
#define s_1409e00c0_37 s_140003a10_33
#define s_1409e00c0_38 s_140003a10_33
#define s_1409e00c0_39 s_140003a10_33
#define s_1409e00c0_40 s_140003a10_33
#define s_1409e00c0_41 s_140003a10_33
#define s_1409e00c0_42 s_140003a10_33
#define s_1409e00c0_43 s_140003a10_33
#define s_1409e00c0_44 s_140003a10_33
#define s_1409e00c0_45 s_140003a10_33
#define s_1409e00c0_46 s_140003a10_33
#define s_1409e00c0_47 s_140003a10_33
#define s_1409e00c0_48 s_140003a10_33
#define s_1409e00c0_49 s_140003a10_33
#define s_1409e00c0_50 s_140003a10_33
#define s_140115720_0 s_140006410_0
#define s_14407e700_1 s_140788a60_1

struct s_1409df9d0_34 {
    uint8_t _pad_0x0[4696];
    uint64_t f0x1258_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409df9d0_34) == 4704, "");
struct s_1409e00c0_3 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[80];
    uint8_t f0x78_8;
    uint32_t f0x79_32;
    uint16_t f0x7d_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e00c0_3) == 127, "");
struct s_1409e00c0_34 {
    uint8_t _pad_0x0[4176];
    uint64_t f0x1050_64;
    uint8_t _pad_0x1058[512];
    uint64_t f0x1258_64;
    uint8_t _pad_0x1260[328];
    uint64_t f0x13a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e00c0_34) == 5040, "");

struct s_140006410_0;
struct s_140107cf0_0;
struct s_140788a60_1;
struct s_140107cf0_0;
struct s_140059e60_0;
struct s_140465c20_3;
struct s_140107cf0_0;
struct s_1409e00c0_3;
struct s_140788a60_1;

extern const uint8_t g_14667d140[];

void sub_1409df920(struct s_1409df920_0 *a1, void *a2, struct s_1409df920_2 *a3, int64_t a4, uint64_t a5, uint64_t a6);
void sub_1409df9d0(struct s_1409dfd80_0 *a1, void *a2, struct s_14407e700_1 *a3, int32_t a4, uint64_t a5);
void *sub_1409dfc30(struct s_14407e700_1 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6);
void sub_1409dfd80(struct s_1409dfd80_0 *a1, void *a2, struct s_1409dfd80_2 *a3, struct s_1409dfd80_3 *a4);
void sub_1409e00c0(struct s_1409e00c0_0 *a1, void *a2, struct s_140115720_0 *a3, struct s_1409e00c0_3 *a4);

#ifdef __cplusplus
}
#endif
