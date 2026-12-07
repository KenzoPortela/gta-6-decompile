#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a78f00_0 s_1400016d0_33
#define s_140a78f00_34 s_140001000_32
#define s_140a78f00_35 s_140389040_33

struct s_140a78f00_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78f00_32) == 40, "");
struct s_140a78f00_33 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[3328];
    uint64_t f0xd20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a78f00_33) == 3368, "");

struct s_1400016d0_33;

uint128_t sub_140a78f00(struct s_140a78f00_0 *a1);

#ifdef __cplusplus
}
#endif
