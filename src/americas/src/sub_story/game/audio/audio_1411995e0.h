#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141199710_1 s_1400016d0_33
#define s_1411996f0_32 s_14001b020_1
#define s_1452a27b0_0 s_14011c6a0_32

struct s_1411995e0_32 {
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[108];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[42];
    uint8_t f0x23e_8;
    uint8_t _pad_0x23f[1];
    uint8_t f0x240_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411995e0_32) == 577, "");
struct s_1411995e0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411995e0_33) == 1096, "");
struct s_1411995e0_34 {
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411995e0_34) == 728, "");
struct s_1411995e0_35 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411995e0_35) == 1096, "");
struct s_1411995e0_36 {
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411995e0_36) == 736, "");
#define s_141199710_32 class_1462ea990
#define s_141199710_33 class_1462ea990
#define s_1411995e0_0 class_14651ebd0
#define s_141199710_0 class_14651ebd0
#define s_141199710_34 class_146628a10

#define s_140054d50_0 class_1461fd800
struct class_1461fd800;
#define s_1411995e0_0 class_14651ebd0
struct class_14651ebd0;
#define s_141199710_0 class_14651ebd0
struct class_14651ebd0;
struct s_1400016d0_33;
struct s_14011c6a0_32;

void sub_1411995e0(struct s_1411995e0_0 *a1, struct s_1452a27b0_0 *a2, struct s_141199710_1 *a3, uint32_t a4);
void sub_1411996f0(struct s_140054d50_0 *a1, void *a2);
void *sub_141199710(struct s_141199710_0 *a1, struct s_141199710_1 *a2, uint32_t a3, void *a4);

#ifdef __cplusplus
}
#endif
