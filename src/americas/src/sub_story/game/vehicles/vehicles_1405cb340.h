#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1405cb350_32 {
    uint8_t _pad_0x0[1796];
    uint32_t f0x704_32;
    uint8_t _pad_0x708[74];
    uint8_t f0x752_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405cb350_32) == 1875, "");

int8_t sub_1405cb340(void);
void sub_1405cb350(void);

#ifdef __cplusplus
}
#endif
