#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408e0f30_32 s_14031ef90_34
#define s_1408e0f70_33 s_140057c80_38

struct s_1408e0f70_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[28];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0f70_32) == 61, "");
#define s_1408e0f30_0 class_1465b6020

struct class_1465b6020;

void sub_1408e0f30(struct class_1465b6020 *a1);
int32_t sub_1408e0f70(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
