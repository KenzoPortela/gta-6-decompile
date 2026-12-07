#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d60c50_1 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d60c50_1) == 56, "");

struct class_1461d85c0;
struct s_140d60c50_1;

extern uint8_t g_1475a0bb0[];
extern uint64_t g_1475a0bd0;


#ifdef __cplusplus
}
#endif
