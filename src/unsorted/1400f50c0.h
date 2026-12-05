#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f5150_0 s_1400f3720_50

struct s_1400f51a0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[44];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f51a0_0) == 73, "");

struct s_1400f3720_50;
struct s_1400f51a0_0;

extern uint32_t g_14926e838;
extern v128_t g_14926e840;
extern uint8_t g_14926e850;

uint64_t sub_1400f50c0(struct s_1400f5150_0 *a1, void *a2);
float sub_1400f5150(struct s_1400f5150_0 *a1);
float sub_1400f51a0(struct s_1400f51a0_0 *a1);

#ifdef __cplusplus
}
#endif
