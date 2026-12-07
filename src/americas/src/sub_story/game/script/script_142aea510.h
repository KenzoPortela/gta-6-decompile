#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142aea550_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[255];
    uint32_t f0x114_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142aea550_0) == 280, "");

struct s_142aea550_0;

struct s_142aea550_0 *sub_142aea510(void);
void sub_142aea540(uint64_t a1, struct s_142aea550_0 *a2);
struct s_142aea550_0 *sub_142aea550(struct s_142aea550_0 *a1);

#ifdef __cplusplus
}
#endif
