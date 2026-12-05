#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14058ed50_34 s_1400016d0_33
#define s_14058ed50_0 s_14012eab0_0
#define s_14058ed50_32 s_14012eab0_32
#define s_14058ed50_36 s_140430870_37
#define s_14058ed50_37 s_14052eac0_43

struct s_14058ed50_33 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[686];
    uint64_t f0x3f0_64;
    uint8_t _pad_0x3f8[344];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058ed50_33) == 1364, "");
struct s_14058ed50_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14058ed50_35) == 16, "");

struct class_1461f5dd0;

void sub_14058ed50(struct class_1461f5dd0 *a1);

#ifdef __cplusplus
}
#endif
