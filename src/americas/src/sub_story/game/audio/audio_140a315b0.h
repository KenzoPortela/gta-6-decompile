#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a315c0_32 {
    uint8_t _pad_0x0[1804];
    uint32_t f0x70c_32;
    uint8_t _pad_0x710[66];
    uint8_t f0x752_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a315c0_32) == 1875, "");

int8_t sub_140a315b0(void);
void sub_140a315c0(void);

#ifdef __cplusplus
}
#endif
