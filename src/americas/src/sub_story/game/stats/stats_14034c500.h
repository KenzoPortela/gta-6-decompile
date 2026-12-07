#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14034c500_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034c500_32) == 136, "");
struct s_14034c520_0 {
    uint8_t _pad_0x0[480];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[52];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14034c520_0) == 544, "");

struct s_14034c520_0;

int8_t sub_14034c500(void *a1);
int8_t sub_14034c520(struct s_14034c520_0 *a1);

#ifdef __cplusplus
}
#endif
