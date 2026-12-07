#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1441d48c0_35 s_140bc5c60_1
#define s_1441d4590_0 s_141897ac0_0
#define s_1441d4740_32 s_141921790_33
#define s_1441d4740_34 s_141921790_33
#define s_1441d4740_33 s_141a4daa0_16
#define s_1441d4590_32 s_140077fc0_33
#define s_1441d46c0_32 s_140007b80_0
#define s_1441d46c0_33 s_140007b80_0
#define s_1441d46c0_34 s_140007210_32

struct s_1441d4660_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d4660_32) == 72, "");
struct s_1441d46c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d46c0_0) == 24, "");
struct s_1441d46c0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d46c0_1) == 16, "");
struct s_1441d48c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1441d48c0_32) == 24, "");
#define s_1441d44c0_0 class_14654bc50
#define s_1441d4740_0 class_14654bc50
#define s_1441d48c0_0 class_14654bc50
#define s_1441d48c0_33 class_14654bc50
#define s_1441d48c0_34 class_14654bc50
#define s_1441d4aa0_0 class_14654bc50

#define s_1441d44c0_0 class_14654bc50
struct class_14654bc50;
struct s_141897ac0_0;
struct s_1441d46c0_0;
struct s_1441d46c0_1;
#define s_1441d4740_0 class_14654bc50
struct class_14654bc50;
#define s_1441d48c0_0 class_14654bc50
struct class_14654bc50;
#define s_1441d4aa0_0 class_14654bc50
struct class_14654bc50;

void sub_1441d44c0(struct s_1441d44c0_0 *a1);
void sub_1441d4590(struct s_1441d4590_0 *a1);
void *sub_1441d4660(uint64_t a1);
void sub_1441d46c0(struct s_1441d46c0_0 *a1, struct s_1441d46c0_1 *a2);
void sub_1441d4740(struct s_1441d4740_0 *a1);
void sub_1441d48c0(struct s_1441d48c0_0 *a1);
uint64_t sub_1441d4aa0(struct s_1441d4aa0_0 *a1);

#ifdef __cplusplus
}
#endif
