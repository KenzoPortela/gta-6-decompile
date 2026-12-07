#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14106f5a0_34 s_1400016d0_33
#define s_14106f5a0_32 s_140001550_32
#define s_14106f5a0_33 s_140001440_32
#define s_14106f5a0_35 s_140003a10_33
#define s_14106f5a0_36 s_140003fc0_33

struct s_14106f5a0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[84];
    union { uint32_t f0x74_32; float f0x74_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14106f5a0_1) == 120, "");
#define s_14106f5a0_0 class_1461927b0
#define s_14106f990_0 class_1461927b0

#define s_14106f5a0_0 class_1461927b0
struct class_1461927b0;
struct s_14106f5a0_1;
#define s_14106f990_0 class_1461927b0
struct class_1461927b0;

void sub_14106f5a0(struct s_14106f5a0_0 *a1, struct s_14106f5a0_1 *a2);
int8_t sub_14106f990(struct s_14106f990_0 *a1);

#ifdef __cplusplus
}
#endif
