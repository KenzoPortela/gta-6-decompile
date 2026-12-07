#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142307670_32 s_14059cbb0_32

struct s_142307670_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142307670_0) == 24, "");

struct s_142307670_0;
struct s_145763630_1;

void sub_142307670(struct s_142307670_0 *a1, uint8_t a2);
void sub_142307760(void *a1, struct s_145763630_1 *a2);

#ifdef __cplusplus
}
#endif
