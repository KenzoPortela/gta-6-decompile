#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145414af0_1 s_14519f7c0_1
#define s_145414af0_2 s_1400095e0_32
#define s_145414af0_33 s_1402169a0_33
#define s_145414af0_34 s_1400535c0_34
#define s_145414af0_35 s_14003b570_1
#define s_145414af0_36 s_14003b570_1

struct s_145414af0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145414af0_0) == 24, "");
struct s_145414af0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145414af0_32) == 48, "");

struct s_145414af0_0;
struct s_14519f7c0_1;
struct s_1400095e0_32;

void sub_145414af0(struct s_145414af0_0 *a1, struct s_145414af0_1 *a2, struct s_145414af0_2 *a3);

#ifdef __cplusplus
}
#endif
