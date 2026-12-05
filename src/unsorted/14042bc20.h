#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14042bc20_33 s_140014c20_0
#define s_14042bc20_34 s_140055c30_32

struct s_14042bc20_32 {
    uint8_t _pad_0x0[864];
    uint64_t f0x360_64;
    uint8_t _pad_0x368[692];
    uint32_t f0x61c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042bc20_32) == 1568, "");
#define s_14042bc20_0 class_1461d94a0

struct class_1461d96f0;

extern uint8_t g_1475a0c78[];
extern uint8_t g_1475a0c84;

void sub_14042bc20(struct class_1461d96f0 *a1);

#ifdef __cplusplus
}
#endif
