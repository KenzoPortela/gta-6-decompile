#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141213170_1 s_140fdecc0_1

struct s_141213140_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[47];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141213140_0) == 56, "");

struct class_1466be710;
struct s_141213140_0;
struct s_140fdecc0_1;

extern const uint8_t g_1466be710[];

void *sub_141213130(void *a1);
struct s_141213140_0 *sub_141213140(struct s_141213140_0 *a1);

#ifdef __cplusplus
}
#endif
