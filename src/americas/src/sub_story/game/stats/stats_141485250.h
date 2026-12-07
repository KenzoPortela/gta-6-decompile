#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141485250_33 s_140082520_32
#define s_141485250_34 s_1401457e0_35
#define s_141485300_33 s_140003340_34

struct s_141485250_32 {
    uint8_t _pad_0x0[1104];
    uint64_t f0x450_64;
    uint16_t f0x458_16;
    uint8_t _pad_0x45a[218];
    uint32_t f0x534_32;
    uint8_t _pad_0x538[24];
    uint8_t f0x550_8;
    uint8_t f0x551_8;
    uint8_t _pad_0x552[4];
    uint8_t f0x556_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141485250_32) == 1367, "");
struct s_141485300_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141485300_32) == 16, "");

struct class_1465cf990;

uint64_t sub_141485300(void *a1, uint16_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
