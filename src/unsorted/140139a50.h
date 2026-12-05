#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140139a50_32 s_140001550_32
#define s_140139a50_33 s_140003a10_33
#define s_140139a50_35 s_140003a10_33
#define s_140139a50_36 s_140003a10_33

struct s_140139a50_34 {
    uint8_t _pad_0x0[2208];
    uint8_t f0x8a0_8;
    uint8_t _pad_0x8a1[15];
    uint64_t f0x8b0_64;
    uint64_t f0x8b8_64;
    uint8_t _pad_0x8c0[16];
    uint64_t f0x8d0_64;
    uint64_t f0x8d8_64;
    uint8_t _pad_0x8e0[76];
    uint32_t f0x92c_32;
    uint8_t _pad_0x930[2424];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140139a50_34) == 4784, "");
struct s_140139a50_37 {
    uint8_t _pad_0x0[74136];
    uint64_t f0x12198_64;
    uint32_t f0x121a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140139a50_37) == 74148, "");

uint64_t sub_140139a50(void);

#ifdef __cplusplus
}
#endif
