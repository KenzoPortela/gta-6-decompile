#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b0fb90_0 s_140018d40_0
#define s_141b0fb90_32 s_140018d40_32
#define s_141b0f9d0_32 s_140026830_32
#define s_141b0f9d0_35 s_141679b70_0
#define s_141b0f9d0_36 s_140026830_32

struct s_141b0f9d0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b0f9d0_33) == 16, "");
struct s_141b0f9d0_34 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b0f9d0_34) == 73, "");

struct s_140018d40_0;

void sub_141b0f9d0(void);
void sub_141b0fb90(struct s_141b0fb90_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
