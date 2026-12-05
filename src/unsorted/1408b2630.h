#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408b2630_0 s_1402246e0_0
#define s_1408b2630_33 s_1404b8070_0

struct s_1408b2630_32 {
    uint8_t _pad_0x0[60];
    uint8_t f0x3c_8;
    uint8_t _pad_0x3d[7];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408b2630_32) == 72, "");

struct s_1402246e0_0;

void sub_1408b2630(struct s_1408b2630_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
