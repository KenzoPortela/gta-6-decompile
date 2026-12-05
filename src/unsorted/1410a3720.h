#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1410a3730_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410a3730_0) == 28, "");

struct s_1410a3730_0;

extern uint32_t g_149e40b5c;
extern uint64_t g_149e40b60;
extern uint8_t g_149e40b69;

void sub_1410a3720(void *a1);
void sub_1410a3730(struct s_1410a3730_0 *a1);
int8_t sub_1410a39d0(void);

#ifdef __cplusplus
}
#endif
