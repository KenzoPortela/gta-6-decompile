#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14109ddd0_0 s_1400016d0_33
#define s_14109ddd0_32 s_1400016d0_33
#define s_14109ddd0_34 s_1400019e0_34
#define s_144ef6160_0 s_1400016d0_33

struct s_14109ddd0_33 {
    uint8_t _pad_0x0[44224];
    union { uint32_t f0xacc0_32; float f0xacc0_f32; };
    uint8_t _pad_0xacc4[1384];
    uint32_t f0xb22c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14109ddd0_33) == 45616, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_147c32084;
extern uint32_t g_14a94af58;
extern uint32_t g_14a94b234;

void sub_14109ddd0(struct s_14109ddd0_0 *a1, struct s_144ef6160_0 *a2);

#ifdef __cplusplus
}
#endif
