#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14094d9f0_1 s_140014c20_0
#define s_14094dcf0_1 s_140014c20_0
#define s_14094dd30_32 s_140014c60_34
#define s_144ea3130_1 s_140118cb0_49

struct s_14094da30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094da30_32) == 32, "");
struct s_14094db40_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094db40_0) == 44, "");
struct s_14094db40_32 {
    uint8_t _pad_0x0[23];
    uint8_t f0x17_8;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094db40_32) == 56, "");
struct s_14094db40_33 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094db40_33) == 80, "");
struct s_14094db40_34 {
    uint8_t _pad_0x0[23];
    uint8_t f0x17_8;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094db40_34) == 56, "");
struct s_14094db40_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094db40_35) == 24, "");
struct s_14094db40_36 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094db40_36) == 176, "");
struct s_14094db40_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094db40_37) == 24, "");
struct s_14094dca0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[143];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14094dca0_0) == 176, "");
#define s_14094da30_0 class_1466784a0
#define s_14094dd30_0 class_1466784a0

struct class_1466762d0;
struct class_146676300;
struct class_1466784a0;
struct s_140014c20_0;
struct s_14094db40_0;
struct s_14094dca0_0;
struct s_140014c20_0;
struct s_140118cb0_49;

void sub_14094da30(struct class_1466784a0 *a1, uint64_t a2);
int32_t sub_14094db00(void *a1, void *a2);
void *sub_14094db10(uint32_t a1, void *a2, uint64_t a3);
void sub_14094db40(struct s_14094db40_0 *a1, struct s_144ea3130_1 *a2);
void *sub_14094dca0(struct s_14094dca0_0 *a1, uint64_t a2);
void sub_14094dd30(struct class_1466784a0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
