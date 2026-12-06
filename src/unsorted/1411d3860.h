#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411d3860_35 s_1400b2bd0_32
#define s_1411d3860_36 s_1400b2bd0_32
#define s_1411d3860_37 s_1401d85a0_36
#define s_1411d3860_34 s_1401eadd0_0
#define s_1411d3b70_32 s_1401eadd0_0
#define s_1411d3ca0_32 s_1401eadd0_0
#define s_1411d3c30_32 s_1407f6940_40
#define s_1411d3d50_33 s_1407f6940_40
#define s_1411d3860_32 s_140001550_33
#define s_1411d3860_33 s_140001550_33
#define s_1411d3860_38 s_140001440_32
#define s_1411d3b70_3 s_140006c10_32
#define s_1411d3d50_0 s_1411d3c30_0
#define s_1411d3c30_33 s_1400095e0_32
#define s_1411d3d50_32 s_140105560_49

struct s_1411d3860_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d3860_1) == 40, "");
struct s_1411d3c30_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411d3c30_0) == 45, "");
#define s_1411d3860_0 class_1461fb4c0
#define s_1411d3b70_0 class_1461fb4c0
#define s_1411d3ca0_0 class_1461fb4c0
#define s_1411d3ca0_33 class_14633ab50

struct s_1404ea2a0_0;
#define s_1411d3860_0 class_1461fb4c0
struct class_1461fb4c0;
struct s_1411d3860_1;
#define s_1411d3b70_0 class_1461fb4c0
struct class_1461fb4c0;
struct s_1411d3c30_0;
#define s_1411d3ca0_0 class_1461fb4c0
struct class_1461fb4c0;
struct s_1411d3c30_0;

uint128_t sub_1411d3860(struct s_1411d3860_0 *a1, struct s_1411d3860_1 *a2);
void sub_1411d3b60(uint32_t a1, void *a2, uint32_t a3, uint8_t a4);
int32_t sub_1411d3b70(struct s_1411d3b70_0 *a1, int32_t a2);
void *sub_1411d3c30(struct s_1411d3c30_0 *a1);
void *sub_1411d3c80(struct s_1404ea2a0_0 *a1, uint32_t a2);
void sub_1411d3ca0(struct s_1411d3ca0_0 *a1);
float sub_1411d3d50(struct s_1411d3d50_0 *a1);

#ifdef __cplusplus
}
#endif
