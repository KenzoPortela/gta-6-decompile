#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403925a0_1 s_1400535c0_34

struct s_140392610_0 {
    uint8_t _pad_0x0[604];
    uint32_t f0x25c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392610_0) == 608, "");
struct s_140392640_1 {
    uint8_t _pad_0x0[468];
    uint32_t f0x1d4_32;
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint8_t _pad_0x1e0[28];
    uint8_t f0x1fc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140392640_1) == 509, "");

struct class_146681970;
struct class_146681c30;
struct s_1400535c0_34;
struct s_140392610_0;
struct s_140392640_1;

float sub_140392610(struct s_140392610_0 *a1);

#ifdef __cplusplus
}
#endif
