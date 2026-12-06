#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140962180_1 s_140038650_32

struct s_140962260_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[2];
    uint16_t f0x3c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140962260_1) == 62, "");

struct class_1466227b0;
struct class_146622850;
struct class_1466e1f70;
struct s_140038650_32;
struct s_140962260_1;

uint128_t sub_140962150(void *a1, void *a2);
void *sub_140962250(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
