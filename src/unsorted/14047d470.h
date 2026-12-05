#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14047d4d0_32 s_14002fc40_0
#define s_14047d790_0 s_14002fc40_0
#define s_14047d4d0_1 s_140305b30_32
#define s_14047d5b0_1 s_140305b30_32
#define s_14047d470_1 s_140001440_32
#define s_14047d470_32 s_14004d0d0_32
#define s_14047d750_33 s_140052c00_37
#define s_14047d870_32 s_140001550_32
#define s_14047db00_0 s_14047d870_33
#define s_14047d870_34 s_140001440_32
#define s_14047d870_35 s_14004d130_35
#define s_14047d870_36 s_140003a10_33
#define s_14047d870_37 s_140002320_36
#define s_14047d870_38 s_140003a10_33
#define s_14047db00_1 s_14004d3c0_1
#define s_14047db00_32 s_140001550_32
#define s_14047db00_33 s_140003a10_33
#define s_14047db00_34 s_140003a10_33
#define s_14004cf50_2 s_1400016d0_33
#define s_140305b30_32 s_140001440_32

struct s_14047d5b0_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047d5b0_2) == 48, "");
struct s_14047d750_32 {
    uint8_t _pad_0x0[9864];
    uint64_t f0x2688_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047d750_32) == 9872, "");
struct s_14047d870_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[336];
    uint64_t f0x158_64;
    uint8_t _pad_0x160[5624];
    uint64_t f0x1758_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047d870_0) == 5984, "");
struct s_14047d870_33 {
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14047d870_33) == 352, "");
#define s_14047d840_0 class_146400d50

struct class_1463c9ad8;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_140001440_32;
struct s_140001440_32;
struct s_14047d5b0_2;
struct s_14002fc40_0;
#define s_14047d840_0 class_146400d50
struct class_146400d50;
struct s_14047d870_0;
struct s_14047d870_33;
struct s_14004d3c0_1;

void sub_14047d470(void *a1, struct s_14047d470_1 *a2, uint64_t a3);
void sub_14047d4d0(void *a1, struct s_14047d4d0_1 *a2, void *a3);
void sub_14047d5b0(void *a1, struct s_14047d5b0_1 *a2, struct s_14047d5b0_2 *a3);
int32_t sub_14047d750(uint32_t a1);
__regs_t sub_14047d790(struct s_14047d790_0 *a1);
void sub_14047d840(struct s_14047d840_0 *a1, uint64_t a2, uint32_t a3, struct s_14004cf50_2 *a4);
void sub_14047d870(struct s_14047d870_0 *a1, struct class_1463c9ad8 *a2);
void sub_14047db00(struct s_14047db00_0 *a1, struct s_14047db00_1 *a2, struct class_1463c9ad8 *a3, uint32_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
