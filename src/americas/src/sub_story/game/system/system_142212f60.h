#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142212f60_32 s_140001550_32

struct s_142212f60_16 {
    uint8_t _pad_0x0[1128];
    uint32_t f0x468_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142212f60_16) == 1132, "");

struct s_142212f60_16;

struct s_142212f60_16 *sub_142212f60(void);

#ifdef __cplusplus
}
#endif
