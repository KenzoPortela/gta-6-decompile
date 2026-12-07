#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450b1fb0_0 {
    uint8_t _pad_0x0[836];
    uint8_t f0x344_8;
    uint8_t _pad_0x345[3];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[100];
    uint8_t f0x3b0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450b1fb0_0) == 945, "");

struct s_1450b1fb0_0;

int32_t sub_1450b1f60(void);
int8_t sub_1450b1fb0(struct s_1450b1fb0_0 *a1);

#ifdef __cplusplus
}
#endif
