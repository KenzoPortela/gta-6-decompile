#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1450df7d0_33 s_1450df7d0_32
#define s_1450df8c0_33 s_1450df7d0_32
#define s_1450df9a0_32 s_1450df7d0_32

struct s_1450df7d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[26];
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450df7d0_32) == 35, "");
struct s_1450df8c0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[18];
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450df8c0_32) == 35, "");

struct class_14639b670;
struct class_14639b880;
struct class_14639c3d0;

int32_t class_14639b880__vf60(struct class_14639b880 *self);
uint64_t class_14639c3d0__vf60(struct class_14639c3d0 *self);
uint64_t class_14639b670__vf60(struct class_14639b670 *self);

#ifdef __cplusplus
}
#endif
