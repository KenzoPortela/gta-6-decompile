#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1402252d0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[131];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402252d0_0) == 184, "");
struct s_1402252d0_32 {
    uint8_t _pad_0x0[155];
    uint8_t f0x9b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402252d0_32) == 156, "");

struct s_1402252d0_0;

int8_t sub_1402252c0(struct s_1402252d0_0 *a1);
int8_t sub_1402252d0(struct s_1402252d0_0 *a1);

#ifdef __cplusplus
}
#endif
