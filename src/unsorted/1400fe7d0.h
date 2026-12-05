#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400fe7d0_3 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fe7d0_3) == 10, "");
struct s_1400fe7d0_32 {
    uint8_t _pad_0x0[33176];
    uint8_t f0x8198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400fe7d0_32) == 33177, "");

struct s_1400fe7d0_3;

extern uint8_t g_149feffd0[];
extern uint8_t g_149ff00f0[];
extern uint8_t g_149ff82c0[];

void sub_1400fe7d0(void *a1, void *a2, void *a3, struct s_1400fe7d0_3 *a4);

#ifdef __cplusplus
}
#endif
