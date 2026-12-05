#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a89e00_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a89e00_0) == 32, "");
#define s_140a89e00_2 class_146696f80

struct s_140a89e00_0;
#define s_140a89e00_2 class_146696f80
struct class_146696f80;

uint64_t sub_140a89e00(struct s_140a89e00_0 *a1, void *a2, struct s_140a89e00_2 *a3);

#ifdef __cplusplus
}
#endif
