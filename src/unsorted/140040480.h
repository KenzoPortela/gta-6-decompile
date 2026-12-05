#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140040480_0 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140040480_0) == 176, "");
struct s_140040480_32 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140040480_32) == 40, "");

struct s_140040480_0;

void *sub_140040480(struct s_140040480_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
