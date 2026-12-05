#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a61a60_33 s_1400016d0_33
#define s_140a61a60_34 s_140212fd0_33
#define s_140a61a60_32 s_140214df0_32
#define s_140a61be0_0 s_140a61a60_0
#define s_140a61a60_35 s_1402d7080_32
#define s_140a61a60_36 s_1402018a0_1
#define s_140a61be0_32 s_140001440_32

struct s_140a61a60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a61a60_0) == 64, "");

struct s_140a61a60_0;
struct s_140a61a60_0;

int8_t sub_140a61a60(struct s_140a61a60_0 *a1, void *a2);
void sub_140a61be0(struct s_140a61be0_0 *a1);

#ifdef __cplusplus
}
#endif
