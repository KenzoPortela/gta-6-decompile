#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c14830_0 s_1406f0c70_32
#define s_140c14830_32 s_140002320_36

struct s_140c147f0_0 {
    uint8_t _pad_0x0[600];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[16];
    uint32_t f0x270_32;
    uint8_t _pad_0x274[76];
    uint32_t f0x2c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c147f0_0) == 708, "");
struct s_140c147f0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c147f0_32) == 40, "");

struct s_140c147f0_0;
struct s_1406f0c70_32;

void sub_140c147f0(struct s_140c147f0_0 *a1);
void sub_140c14830(struct s_140c14830_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
