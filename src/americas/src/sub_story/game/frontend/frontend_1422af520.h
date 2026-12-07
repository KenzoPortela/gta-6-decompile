#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1422af520_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422af520_32) == 40, "");
struct s_1422af520_33 {
    uint8_t _pad_0x0[1140];
    uint32_t f0x474_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422af520_33) == 1144, "");

int32_t sub_1422af520(void);

#ifdef __cplusplus
}
#endif
