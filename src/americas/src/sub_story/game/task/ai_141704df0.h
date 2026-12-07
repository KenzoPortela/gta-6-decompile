#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141704e60_0 s_140144f40_32
#define s_141704e20_32 s_140036d30_32

struct s_141704df0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704df0_32) == 16, "");
struct s_141704e40_32 {
    uint8_t _pad_0x0[1128];
    uint64_t f0x468_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141704e40_32) == 1136, "");

struct s_140144f40_32;

void sub_141704df0(uint8_t a1);
int32_t sub_141704e20(void);
void *sub_141704e40(void);
void sub_141704e60(struct s_141704e60_0 *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
