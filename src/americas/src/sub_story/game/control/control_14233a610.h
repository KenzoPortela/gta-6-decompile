#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14233a700_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint8_t _pad_0x48[1];
    uint8_t f0x49_8;
    uint8_t _pad_0x4a[2];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14233a700_0) == 84, "");

struct class_1461b7930;

extern uint32_t g_146866660;

int8_t class_1461b7930__vf3(uint64_t a1, void *a2);
void *class_1461b7930__vf4(uint64_t a1, void *a2);
int32_t sub_14233a700(struct class_1461b7930 *a1, uint32_t a2, uint8_t a3);
void sub_14233a7e0(void *a1);

#ifdef __cplusplus
}
#endif
