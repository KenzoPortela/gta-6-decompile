#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d1800_1 s_1400704c0_1
#define s_1405d1730_0 s_14003aff0_32
#define s_1405d17a0_0 s_1400065c0_32

struct s_1405d1800_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint8_t f0x24_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d1800_0) == 37, "");

struct s_14003aff0_32;
struct s_1400065c0_32;
struct s_1405d1800_0;
struct s_1400704c0_1;

uint64_t sub_1405d1730(struct s_1405d1730_0 *a1, void *a2, void *a3, void *a4, uint64_t a5);
uint64_t sub_1405d17a0(struct s_1405d17a0_0 *a1, struct s_1405d1800_1 *a2, void *a3, uint64_t a4);
int32_t class_146617db0__vf1(uint64_t a1, uint32_t a2, void *a3);
int8_t class_146617d90__vf1(uint64_t a1, uint8_t a2, void *a3);
uint64_t sub_1405d1800(struct s_1405d1800_0 *a1, struct s_1405d1800_1 *a2);

#ifdef __cplusplus
}
#endif
