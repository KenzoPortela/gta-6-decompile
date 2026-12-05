#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140af3ed0_0 {
    uint8_t _pad_0x0[536];
    uint64_t f0x218_64;
    uint8_t _pad_0x220[64];
    uint32_t f0x260_32;
    uint32_t f0x264_32;
    uint64_t f0x268_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af3ed0_0) == 624, "");
struct s_140af3ed0_1 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af3ed0_1) == 116, "");

struct s_140af3ed0_0;
struct s_140af3ed0_1;

void sub_140af3ed0(struct s_140af3ed0_0 *a1, struct s_140af3ed0_1 *a2);

#ifdef __cplusplus
}
#endif
