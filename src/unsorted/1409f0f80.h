#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f0f80_0 s_1402895d0_0

struct s_1409f0fa0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[64];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f0fa0_0) == 88, "");

struct s_1402895d0_0;
struct s_1409f0fa0_0;

void sub_1409f0f80(struct s_1409f0f80_0 *a1);
void sub_1409f0fa0(struct s_1409f0fa0_0 *a1);

#ifdef __cplusplus
}
#endif
