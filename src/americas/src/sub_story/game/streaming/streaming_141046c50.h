#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141046c50_34 s_1401eb240_34
#define s_141046c50_35 s_1404dd080_0
#define s_141046c50_1 s_140609c80_0
#define s_141046c50_36 s_1407bab10_1
#define s_141046c50_0 s_1408f87b0_0
#define s_141046c50_33 s_1408f87b0_34
#define s_141046c50_38 s_1400682f0_32
#define s_141046c50_39 s_1400682f0_32

struct s_141046c50_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141046c50_37) == 68, "");
#define s_141046c50_32 class_146393b60

struct s_1408f87b0_0;
struct s_140609c80_0;

int32_t sub_141046c50(struct s_141046c50_0 *a1, struct s_141046c50_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
