#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14043fa50_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043fa50_0) == 72, "");

struct s_14043fa50_0;

void sub_14043fa50(struct s_14043fa50_0 *a1, void *a2);
int8_t sub_14043fb50(void *a1);

#ifdef __cplusplus
}
#endif
