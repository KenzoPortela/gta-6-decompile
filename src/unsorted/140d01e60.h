#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d01ed0_32 s_140014c60_34
#define s_140d01f10_0 s_1401616d0_32
#define s_140d01f10_32 s_140001830_35
#define s_140d01f60_0 s_140001550_33
#define s_140d01fc0_32 s_140006c10_32
#define s_140d02010_0 s_140d01fc0_0
#define s_140d02160_0 s_1401a3360_32
#define s_140d02540_0 s_1401a3360_32
#define s_1451d2260_0 s_140006410_0

struct s_140d01e60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01e60_0) == 24, "");
struct s_140d01fc0_0 {
    uint8_t _pad_0x0[19];
    uint8_t f0x13_8;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d01fc0_0) == 48, "");
struct s_140d02260_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[52];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02260_1) == 72, "");
struct s_140d02740_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[2];
    uint8_t f0x6_8;
    uint8_t f0x7_8;
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d02740_1) == 11, "");

struct s_140d01e60_0;
struct s_1401616d0_32;
struct s_140001550_33;
struct s_140d01fc0_0;
struct s_140d01fc0_0;
struct s_1401a3360_32;
struct s_140d02260_1;
struct s_1401a3360_32;
struct s_140d02740_1;
struct s_140006410_0;

void sub_140d01e60(struct s_140d01e60_0 *a1, struct s_1451d2260_0 *a2);
uint64_t sub_140d01ed0(void *a1);
int32_t sub_140d01ef0(struct s_140d01fc0_0 *a1);
int32_t sub_140d01f00(struct s_140d02160_0 *a1);
void sub_140d01f10(struct s_140d01f10_0 *a1, struct s_1451d2260_0 *a2);
void sub_140d01f40(struct s_140d02010_0 *a1, struct s_1451d2260_0 *a2);
int32_t sub_140d01f50(struct s_140d02540_0 *a1, struct s_1451d2260_0 *a2);
void sub_140d01f60(struct s_140d01f60_0 *a1, struct s_1451d2260_0 *a2);
int32_t sub_140d01f90(void *a1, struct s_1451d2260_0 *a2);
int32_t sub_140d01fa0(void *a1, struct s_1451d2260_0 *a2);
int32_t sub_140d01fc0(struct s_140d01fc0_0 *a1);
void sub_140d02010(struct s_140d02010_0 *a1, struct s_1451d2260_0 *a2);
void sub_140d02080(void *a1, struct s_1451d2260_0 *a2);
int32_t sub_140d02160(struct s_140d02160_0 *a1);
void sub_140d02260(struct s_1451d2260_0 *a1, struct s_140d02260_1 *a2, uint32_t a3);
void sub_140d02430(struct s_1451d2260_0 *a1, void *a2, uint32_t a3);
int32_t sub_140d02540(struct s_140d02540_0 *a1, struct s_1451d2260_0 *a2);
void sub_140d02740(struct s_1451d2260_0 *a1, struct s_140d02740_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
