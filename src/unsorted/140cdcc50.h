#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140cdcc50_32 s_1400016d0_33
#define s_140cdcc50_37 s_1400016d0_33
#define s_140cdcc50_34 s_140082570_33
#define s_140cdcc50_35 s_140100c00_40
#define s_140cdcc50_38 s_140001440_32

struct s_140cdcc50_33 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[158];
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[520];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[316];
    uint8_t f0x534_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cdcc50_33) == 1333, "");
#define s_140cdcc50_36 class_1463b5c60

int32_t sub_140cdcc50(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
