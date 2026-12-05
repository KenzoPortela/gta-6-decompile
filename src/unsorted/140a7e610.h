#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a7e620_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[284];
    uint32_t f0x130_32;
    uint32_t f0x134_32;
    uint64_t f0x138_64;
    uint8_t _pad_0x140[12];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7e620_32) == 333, "");
struct s_140a7e620_33 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a7e620_33) == 320, "");

int8_t sub_140a7e610(void);
void sub_140a7e620(void);

#ifdef __cplusplus
}
#endif
