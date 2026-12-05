#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407ba4b0_32 s_1403ac9f0_33

struct s_1407ba510_32 {
    uint8_t _pad_0x0[248];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[12];
    uint8_t f0x108_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ba510_32) == 265, "");

int32_t sub_1407ba4b0(void);
int8_t sub_1407ba510(void *a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
