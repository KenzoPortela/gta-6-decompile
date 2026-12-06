#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ed2400_0 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed2400_0) == 26, "");

struct s_140ed2400_0;

struct s_140ed2400_0 *sub_140ed23d0(void);
struct s_140ed2400_0 *sub_140ed2400(struct s_140ed2400_0 *a1);

#ifdef __cplusplus
}
#endif
