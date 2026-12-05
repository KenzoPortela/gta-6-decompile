#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140770b10_0 s_1401da430_32
#define s_140770b10_32 s_1401da720_32

struct s_140770fb0_0 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140770fb0_0) == 48, "");

struct s_1401da430_32;
struct s_140770fb0_0;

extern uint32_t g_147128834;
extern uint32_t g_147128838;
extern uint32_t g_147128840;

void sub_140770b10(struct s_140770b10_0 *a1, void *a2);
uint64_t sub_140770d60(void);
float sub_140770d80(uint128_t a1, int32_t a2, int32_t a3);
uint128_t sub_140770fb0(struct s_140770fb0_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
