#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407645f0_32 s_1400c3e00_32
#define s_1407645f0_34 s_1407645f0_33

struct s_1407645f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407645f0_33) == 58, "");
#define s_1407645f0_0 class_14633bd60

struct class_14633bd60;

extern uint8_t g_147c17e88[];

void sub_1407645f0(struct class_14633bd60 *a1);

#ifdef __cplusplus
}
#endif
