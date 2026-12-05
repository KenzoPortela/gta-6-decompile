#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14006ba10_32 s_1400016d0_33
#define s_14006ba10_0 s_140047ce0_0
#define s_14006ba10_35 s_1400095a0_32
#define s_14006ba10_38 s_140039400_35

struct s_14006ba10_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006ba10_33) == 32, "");
struct s_14006ba10_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006ba10_36) == 16, "");
struct s_14006ba10_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14006ba10_37) == 40, "");
#define s_14006ba10_34 class_146544f20

struct s_140047ce0_0;

int8_t sub_14006ba10(struct s_14006ba10_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
