#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140472c90_34 s_14000b830_32
#define s_140472c90_36 s_140055ab0_0
#define s_140472c90_37 s_14000b5b0_33
#define s_140472e50_32 s_140166af0_54

struct s_140472c90_32 {
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
    uint8_t _pad_0x1c0[196];
    uint32_t f0x284_32;
    uint8_t _pad_0x288[125];
    uint16_t f0x305_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140472c90_32) == 775, "");
struct s_140472c90_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[20];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140472c90_33) == 184, "");
struct s_140472c90_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140472c90_35) == 32, "");

struct class_146208640;
struct class_146535930;

void sub_140472e40(void *a1);

#ifdef __cplusplus
}
#endif
