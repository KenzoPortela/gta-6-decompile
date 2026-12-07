#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423be520_1 s_1423af770_1

struct s_1423be520_32 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint16_t f0x78_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423be520_32) == 122, "");

struct s_1423af770_1;

void sub_1423be520(void *a1, struct s_1423be520_1 *a2);

#ifdef __cplusplus
}
#endif
