#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145ea6120_32 s_140001550_32

struct s_145ea6120_16 {
    uint8_t _pad_0x0[472];
    uint32_t f0x1d8_32;
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ea6120_16) == 488, "");

struct s_145ea6120_16;

struct s_145ea6120_16 *sub_145ea6120(void);

#ifdef __cplusplus
}
#endif
