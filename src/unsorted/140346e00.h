#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140346e00_33 s_14001de10_33

struct s_140346e00_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346e00_0) == 40, "");
struct s_140346e00_32 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346e00_32) == 15160, "");

struct class_1462feb60;
struct s_140346e00_0;

struct class_1462feb60 *sub_140346e00(struct s_140346e00_0 *a1, struct class_1462feb60 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
