#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141e01270_0 {
    uint8_t _pad_0x0[880];
    uint32_t f0x370_32;
    uint8_t _pad_0x374[4];
    uint64_t f0x378_64;
    uint8_t _pad_0x380[4];
    uint32_t f0x384_32;
    uint64_t f0x388_64;
    uint32_t f0x390_32;
    uint32_t f0x394_32;
    uint64_t f0x398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141e01270_0) == 928, "");

struct s_141e01270_0;

extern uint64_t g_1478b11b8;

void sub_141e01270(struct s_141e01270_0 *a1, int32_t a2);

#ifdef __cplusplus
}
#endif
