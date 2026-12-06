#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b219c0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[28];
    uint64_t f0x44_64;
    uint64_t f0x4c_64;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b219c0_0) == 88, "");

struct s_140b219c0_0;

struct s_140b219c0_0 *sub_140b21990(void);
struct s_140b219c0_0 *sub_140b219c0(struct s_140b219c0_0 *a1);

#ifdef __cplusplus
}
#endif
