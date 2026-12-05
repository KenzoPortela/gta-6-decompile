#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14042b6f0_32 {
    uint8_t _pad_0x0[908];
    uint32_t f0x38c_32;
    uint8_t _pad_0x390[40];
    union { uint32_t f0x3b8_32; float f0x3b8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14042b6f0_32) == 956, "");
#define s_14042b6f0_0 class_1461d94a0

struct class_1461d96f0;

extern uint8_t g_1475a0c10[];

float sub_14042b6f0(struct class_1461d96f0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
