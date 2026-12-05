#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400c7b70_33 s_14002fb50_34

struct s_1400c7b70_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[24];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c7b70_32) == 96, "");
#define s_1400c7b70_0 class_146401e50

struct class_146401e50;

int8_t sub_1400c7b70(struct class_146401e50 *a1);

#ifdef __cplusplus
}
#endif
