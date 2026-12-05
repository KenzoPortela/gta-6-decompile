#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411c68f0_0 s_140118050_0

struct s_1411c68f0_32 {
    uint8_t _pad_0x0[1824];
    union { uint32_t f0x720_32; float f0x720_f32; };
    union { uint32_t f0x724_32; float f0x724_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c68f0_32) == 1832, "");
struct s_1411c68f0_33 {
    uint8_t _pad_0x0[464];
    union { uint32_t f0x1d0_32; float f0x1d0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411c68f0_33) == 468, "");

struct s_140118050_0;

extern uint32_t g_149a62e34;
extern uint32_t g_149a62ee0;
extern uint8_t g_149a62ef0[];

void sub_1411c68f0(struct s_1411c68f0_0 *a1, float a2, float a3, void *a4);

#ifdef __cplusplus
}
#endif
