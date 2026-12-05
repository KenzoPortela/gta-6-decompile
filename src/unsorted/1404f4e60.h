#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1404f4e60_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3267];
    uint8_t f0xd24_8;
    uint8_t _pad_0xd25[3];
    uint32_t f0xd28_32;
    uint8_t f0xd2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f4e60_0) == 3373, "");

struct s_1404f4e60_0;

extern uint32_t g_1499a811c;
extern uint32_t g_1499a9e40;

void sub_1404f4e60(struct s_1404f4e60_0 *a1);

#ifdef __cplusplus
}
#endif
