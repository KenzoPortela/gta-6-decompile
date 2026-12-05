#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140093430_1 {
    uint8_t _pad_0x0[72];
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140093430_1) == 76, "");

struct s_140093430_1;

extern uint32_t g_1469c3f2c;
extern uint32_t g_1469c3f30;
extern uint32_t g_1469c4e4c;
extern uint32_t g_1469c4e50;
extern uint32_t g_1469c4e54;
extern uint32_t g_1469c4e58;
extern uint32_t g_1469c4e5c;

void sub_140093430(float a1, struct s_140093430_1 *a2, float a3, float a4, uint64_t a5, uint64_t a6, uint8_t a7);

#ifdef __cplusplus
}
#endif
