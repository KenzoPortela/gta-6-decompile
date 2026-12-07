#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145855d90_32 s_1400016d0_33
#define s_145855ea0_1 s_1400016d0_33
#define s_145855d40_0 s_140001440_32
#define s_145855d40_32 s_14128ec10_32
#define s_145855e70_32 s_1403f1440_33
#define s_145855e70_33 s_14003d350_38
#define s_145855ea0_0 s_140213100_33
#define s_145855ea0_33 s_140540620_32
#define s_145855ea0_34 s_140003340_34
#define s_1458561e0_33 s_140540620_32

struct s_145855ea0_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145855ea0_32) == 4592, "");
struct s_1458561e0_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458561e0_32) == 4592, "");
#define s_145855d90_0 class_146670a50

struct class_146670a50;
struct s_140001440_32;
struct s_140213100_33;
struct s_1400016d0_33;

int8_t sub_145855d40(struct s_145855d40_0 *a1, uint32_t a2);
void sub_145855d90(struct class_146670a50 *a1);
void *sub_145855e70(uint32_t a1);
void sub_145855ea0(struct s_145855ea0_0 *a1, struct s_145855ea0_1 *a2);
int32_t sub_1458561e0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
