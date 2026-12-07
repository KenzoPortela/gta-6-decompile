#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142138f50_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142138f50_1) == 16, "");
struct s_142138f50_32 {
    uint8_t _pad_0x0[210];
    uint8_t f0xd2_8;
    uint8_t f0xd3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142138f50_32) == 212, "");

struct s_142138f50_1;

int8_t sub_142138f50(void *a1, struct s_142138f50_1 *a2);

#ifdef __cplusplus
}
#endif
