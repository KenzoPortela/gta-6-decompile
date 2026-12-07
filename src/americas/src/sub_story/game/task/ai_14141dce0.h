#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14141dce0_0 s_140001830_35

struct s_14141dce0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[26];
    uint8_t f0x32_8;
    uint8_t _pad_0x33[1];
    uint8_t f0x34_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14141dce0_32) == 53, "");

struct s_140001830_35;

extern uint32_t g_149dc5cf8;

int8_t sub_14141dce0(struct s_14141dce0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
