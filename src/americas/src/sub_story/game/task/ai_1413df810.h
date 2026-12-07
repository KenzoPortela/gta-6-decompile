#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413dfaf0_0 s_14012d550_32
#define s_1413df810_32 s_14012eab0_0
#define s_1413df9d0_0 s_14012eab0_0
#define s_1413df810_0 s_140918270_0
#define s_1413df960_0 s_1413df810_0
#define s_1413df810_33 s_1400019e0_34
#define s_1413df810_35 s_140001440_34
#define s_1413df910_32 s_140001440_34
#define s_1413df960_33 s_14003cf60_32
#define s_1413df990_32 s_14001b020_1
#define s_1413df990_34 s_140fdddc0_33
#define s_1413df9d0_32 s_140001440_34
#define s_1413df9d0_34 s_140245e50_32
#define s_1413df9d0_36 s_14029c7e0_0

struct s_1413df810_34 {
    uint8_t _pad_0x0[101];
    uint8_t f0x65_8;
    uint8_t _pad_0x66[194];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df810_34) == 300, "");
struct s_1413df960_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df960_32) == 48, "");
struct s_1413df990_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df990_33) == 1096, "");
struct s_1413df9d0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413df9d0_35) == 16, "");
#define s_1413df9d0_33 class_1461f6560

struct s_140918270_0;
struct s_140918270_0;
struct s_14012eab0_0;
struct s_14012d550_32;

void sub_1413df810(struct s_1413df810_0 *a1);
void *sub_1413df910(uint32_t a1);
uint64_t sub_1413df960(struct s_1413df960_0 *a1);
void sub_1413df990(void *a1);
void sub_1413df9d0(struct s_1413df9d0_0 *a1, void *a2);
uint64_t sub_1413dfaf0(struct s_1413dfaf0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
