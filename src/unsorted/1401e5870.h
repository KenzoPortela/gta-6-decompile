#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401e5870_0 s_1401ddb90_1
#define s_1401e5870_32 s_1401ddb90_32
#define s_1401e5870_34 s_1401aded0_32
#define s_1401e5870_35 s_1401aded0_32
#define s_1401e5870_37 s_140003ab0_36
#define s_1401e5870_38 s_140196dd0_0
#define s_1401e5870_39 s_140003ab0_36
#define s_1401e5870_40 s_1401aded0_32

struct s_1401e5870_33 {
    uint8_t _pad_0x0[84];
    uint16_t f0x54_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e5870_33) == 86, "");
struct s_1401e5870_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401e5870_36) == 74, "");

struct s_1401ddb90_1;

void sub_1401e5870(struct s_1401e5870_0 *a1);

#ifdef __cplusplus
}
#endif
