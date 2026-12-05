#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404e1ec0_0 {
    uint8_t _pad_0x0[216];
    union { uint32_t f0xd8_32; float f0xd8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1ec0_0) == 220, "");

struct s_1404e1ec0_0;

extern uint32_t g_147bb9524;
extern uint32_t g_147bb9528;
extern uint32_t g_147bb952c;

float sub_1404e1ec0(struct s_1404e1ec0_0 *a1, float a2);
uint128_t sub_1404e1f10(void);

#ifdef __cplusplus
}
#endif
