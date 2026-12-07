#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d68d90_0 s_140013e80_0
#define s_141d68d90_32 s_1404b6850_0
#define s_141d68d90_2 s_140014c20_0

struct s_141d68d90_1 {
    uint8_t _pad_0x0[6148];
    union { uint32_t f0x1804_32; float f0x1804_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d68d90_1) == 6152, "");

struct s_140013e80_0;
struct s_141d68d90_1;
struct s_140014c20_0;

void sub_141d68d90(struct s_141d68d90_0 *a1, struct s_141d68d90_1 *a2, struct s_141d68d90_2 *a3);

#ifdef __cplusplus
}
#endif
