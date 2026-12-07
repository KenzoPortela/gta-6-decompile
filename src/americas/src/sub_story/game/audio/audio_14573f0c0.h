#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14573f140_0 {
    uint8_t _pad_0x0[83600];
    uint64_t f0x14690_64;
    uint8_t f0x14698_8;
    uint16_t f0x14699_16;
    uint8_t _pad_0x1469b[1];
    uint32_t f0x1469c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14573f140_0) == 83616, "");

struct s_14573f140_0;

int8_t sub_14573f0c0(void);
void sub_14573f0e0(uint32_t a1);
void sub_14573f0f0(struct s_14573f140_0 *a1, uint32_t a2);
int32_t sub_14573f140(struct s_14573f140_0 *a1);

#ifdef __cplusplus
}
#endif
