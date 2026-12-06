#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401037d0_0 s_1400016d0_33
#define s_1401037d0_32 s_140001140_32

struct s_1401037d0_1 {
    uint8_t _pad_0x0[108];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401037d0_1) == 112, "");

struct s_1400016d0_33;
struct s_1401037d0_1;

uint64_t sub_1401037d0(struct s_1401037d0_0 *a1, struct s_1401037d0_1 *a2, uint32_t a3, void *a4, uint8_t a5, uint32_t a6, uint64_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
