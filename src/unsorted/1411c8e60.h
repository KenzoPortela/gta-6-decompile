#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c8f10_33 s_1400016d0_33
#define s_1411c8f10_32 s_140337170_32
#define s_1411c8f10_0 s_1406f0c70_34
#define s_1411c9200_0 s_1406f5e70_0
#define s_1411c93d0_0 s_1406f5e70_0
#define s_1411c8f10_38 s_1406f3440_39
#define s_140ddbe80_0 s_1406f0c70_34

struct s_1411c8f10_34 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[40];
    uint64_t f0x1a0_64;
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8f10_34) == 432, "");
struct s_1411c8f10_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8f10_36) == 32, "");
struct s_1411c8f10_37 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c8f10_37) == 32, "");
#define s_1411c8f10_35 class_146699e40

struct s_1406f0c70_34;
struct s_1406f0c70_34;
struct s_1406f5e70_0;
struct s_1406f5e70_0;

int8_t sub_1411c8e60(struct s_140ddbe80_0 *a1, void *a2, void *a3, uint64_t a4);
void sub_1411c8f10(struct s_1411c8f10_0 *a1, void *a2, uint8_t a3, uint8_t a4);
uint128_t sub_1411c9200(struct s_1411c9200_0 *a1, void *a2, uint8_t a3, void *a4);
int8_t sub_1411c93d0(struct s_1411c93d0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
