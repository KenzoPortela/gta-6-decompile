#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141d8de70_33 s_1400016d0_33
#define s_141d8de70_32 s_1406d4ca0_1
#define s_141d8de70_35 s_140423560_37

struct s_141d8de70_34 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8de70_34) == 56, "");
struct s_141d8de70_36 {
    uint8_t _pad_0x0[1008];
    uint64_t f0x3f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d8de70_36) == 1016, "");

void sub_141d8de70(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
