#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1446a7870_32 s_14000b5b0_33

struct s_1446a7870_1 {
    uint8_t _pad_0x0[10760];
    uint32_t f0x2a08_32;
    uint8_t _pad_0x2a0c[16];
    uint32_t f0x2a1c_32;
    uint8_t _pad_0x2a20[192];
    uint32_t f0x2ae0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1446a7870_1) == 10980, "");

struct s_1446a7870_1;

extern const v256_t g_14617fe20;

int32_t sub_1446a7870(uint64_t a1, struct s_1446a7870_1 *a2);

#ifdef __cplusplus
}
#endif
