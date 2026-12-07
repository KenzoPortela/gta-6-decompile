#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420cd000_32 s_14018aa50_32
#define s_1420cd000_34 s_14003d350_38

struct s_1420cd000_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[169];
    uint8_t f0xf9_8;
    uint8_t _pad_0xfa[90];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420cd000_0) == 341, "");
struct s_1420cd000_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420cd000_33) == 24, "");

struct s_1420cd000_0;

int8_t sub_1420cd000(struct s_1420cd000_0 *a1);

#ifdef __cplusplus
}
#endif
