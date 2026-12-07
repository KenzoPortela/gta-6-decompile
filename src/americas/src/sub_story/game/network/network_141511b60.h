#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141511c00_35 s_1400016d0_33
#define s_141511c00_33 s_1400ca9a0_35

struct s_141511c00_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511c00_0) == 20, "");
struct s_141511c00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141511c00_32) == 64, "");
#define s_141511c00_34 class_14638e0a0

struct s_140f31100_0;
struct s_141511c00_0;

void sub_141511b60(void *a1, struct s_140f31100_0 *a2, uint32_t a3);
void sub_141511b80(void *a1, struct s_140f31100_0 *a2, uint32_t a3);
void sub_141511bd0(void *a1, uint32_t a2);
void sub_141511c00(struct s_141511c00_0 *a1);

#ifdef __cplusplus
}
#endif
