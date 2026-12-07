#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d05fc0_1 s_1402bc1e0_32
#define s_144d05fc0_36 s_1402bd670_32
#define s_144d05fc0_37 s_1402bd670_32
#define s_144d05fc0_38 s_1402bd670_32
#define s_144d05fc0_32 s_140596330_39
#define s_144d05fc0_3 s_140242ce0_33
#define s_144d05fc0_35 s_1403099a0_33
#define s_141126550_0 s_140aa0d40_1

struct s_144d05fc0_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d05fc0_34) == 24, "");
#define s_144d05fc0_33 class_146634c98

struct s_140aa0d40_1;
struct s_1402bc1e0_32;
struct s_140242ce0_33;

void sub_144d05fc0(uint64_t a1, struct s_144d05fc0_1 *a2, struct s_141126550_0 *a3, struct s_144d05fc0_3 *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
