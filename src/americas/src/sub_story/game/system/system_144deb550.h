#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ff4b00_0 s_140340570_34

struct s_144deb550_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144deb550_0) == 28, "");

struct s_144deb550_0;
struct s_140340570_34;

int32_t sub_144deb550(struct s_144deb550_0 *a1, struct s_144ff4b00_0 *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
