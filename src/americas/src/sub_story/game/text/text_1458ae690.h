#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458ae690_0 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[43];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ae690_0) == 60, "");
struct s_1458ae690_32 {
    uint8_t _pad_0x0[8856];
    uint64_t f0x2298_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458ae690_32) == 8864, "");

struct s_1458ae690_0;

int32_t sub_1458ae690(struct s_1458ae690_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
