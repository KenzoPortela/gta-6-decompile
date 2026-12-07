#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141394270_33 s_1400016d0_33
#define s_1413949c0_32 s_1400016d0_33
#define s_141394a40_33 s_1400016d0_33
#define s_141394e60_1 s_1400016d0_33
#define s_141394e60_2 s_1401013c0_1
#define s_1413949c0_0 s_1401f16c0_32
#define s_141394bc0_32 s_1401f16c0_32
#define s_141394e60_0 s_141392500_0
#define s_141394270_32 s_140001440_32
#define s_141394270_34 s_140001440_34
#define s_141394270_35 s_14050e400_32
#define s_1413946c0_32 s_140001440_32
#define s_1413946c0_33 s_1405185e0_33
#define s_1413946c0_34 s_14000e2a0_37
#define s_1413946c0_35 s_140001440_32
#define s_141394800_32 s_140001440_32
#define s_141394910_32 s_1407d4710_34
#define s_141394930_1 s_14048a690_39
#define s_141394a40_32 s_140001550_32
#define s_141394a40_35 s_140050480_36
#define s_141394a40_36 s_140082b10_32
#define s_141394a40_37 s_140003a10_33
#define s_141394a40_38 s_14013ffb0_0
#define s_141394c20_1 s_1400044d0_16
#define s_141394c20_2 s_140051d40_34
#define s_141394c20_32 s_140001440_34
#define s_141394c20_33 s_14014da20_64
#define s_141394c20_34 s_140001440_34
#define s_141394c20_36 s_1400d0d50_35
#define s_141394e60_32 s_14000bb80_34
#define s_141394e60_34 s_1400d0d50_35
#define s_141394e60_35 s_140002320_36
#define s_144fa06b0_0 s_1401013c0_1

struct s_141394910_0 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394910_0) == 1016, "");
struct s_141394a40_34 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[740];
    uint32_t f0x354_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394a40_34) == 856, "");
struct s_141394c20_35 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394c20_35) == 2352, "");
struct s_141394e60_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141394e60_33) == 2352, "");
#define s_141394930_0 class_146408de0
#define s_1413945b0_0 class_146409f00
#define s_1413945f0_0 class_146409f00
#define s_141394a40_0 class_146409f00
#define s_141394bc0_0 class_146409f00
#define s_141394c20_0 class_146409f00

struct class_146408570;
struct class_146408de0;
struct class_146409f00;
struct s_141394910_0;
#define s_141394930_0 class_146408de0
struct class_146408de0;
struct s_14048a690_39;
struct s_1401f16c0_32;
#define s_141394bc0_0 class_146409f00
struct class_146409f00;
#define s_141394c20_0 class_146409f00
struct class_146409f00;
struct s_1400044d0_16;
struct s_140051d40_34;
struct s_141392500_0;
struct s_1400016d0_33;
struct s_1401013c0_1;
struct s_1401013c0_1;

extern const uint8_t g_146170d70[];

uint64_t sub_141394550(struct s_144fa06b0_0 *a1, void *a2);
uint64_t sub_141394560(uint32_t a1);
uint64_t sub_141394570(struct s_144fa06b0_0 *a1, void *a2);
void sub_1413945b0(struct class_146409f00 *a1);
void sub_1413945f0(struct class_146409f00 *a1, uint16_t a2);
void sub_1413948b0(uint32_t a1);
int8_t sub_1413948f0(void *a1, uint8_t a2);
int32_t sub_141394910(struct s_141394910_0 *a1);
void sub_141394930(struct s_141394930_0 *a1, struct s_141394930_1 *a2);
int32_t sub_1413949c0(struct s_1413949c0_0 *a1);
int8_t sub_141394a40(struct class_146409f00 *a1);
int32_t sub_141394bc0(struct s_141394bc0_0 *a1);
void sub_141394c20(struct s_141394c20_0 *a1, struct s_141394c20_1 *a2, struct s_141394c20_2 *a3);
void sub_141394e60(struct s_141394e60_0 *a1, struct s_141394e60_1 *a2, struct s_141394e60_2 *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
