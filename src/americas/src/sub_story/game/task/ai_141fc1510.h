#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc1510_33 s_1400016d0_33
#define s_141fc1510_32 s_140051d40_34
#define s_141fc1510_34 s_14016a500_39

struct s_141fc1510_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc1510_1) == 41, "");
#define s_141fc1510_0 class_14631d910

struct class_14631d910;
struct s_141fc1510_1;

extern const uint8_t g_146159bd4[];
extern const uint8_t g_146346468[];

void sub_141fc1510(struct class_14631d910 *a1, struct s_141fc1510_1 *a2);

#ifdef __cplusplus
}
#endif
