#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1458d9020_0 {
    uint8_t _pad_0x0[1856];
    uint32_t f0x740_32;
    uint8_t _pad_0x744[28];
    uint8_t f0x760_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458d9020_0) == 1889, "");

struct s_1458d9020_0;

struct s_1458d9020_0 *sub_1458d8ff0(void);
struct s_1458d9020_0 *sub_1458d9020(struct s_1458d9020_0 *a1);

#ifdef __cplusplus
}
#endif
