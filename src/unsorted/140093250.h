#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140093250_32 s_140001550_32
#define s_140093250_33 s_140003a10_33
#define s_140093250_35 s_140003a10_33
#define s_140093250_37 s_140003a10_33
#define s_140093250_38 s_140003a10_33

struct s_140093250_34 {
    uint8_t _pad_0x0[2208];
    uint8_t f0x8a0_8;
    uint8_t _pad_0x8a1[2567];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140093250_34) == 4784, "");
struct s_140093250_36 {
    uint8_t _pad_0x0[74136];
    uint64_t f0x12198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140093250_36) == 74144, "");

uint64_t sub_140093250(uint8_t a1);

#ifdef __cplusplus
}
#endif
