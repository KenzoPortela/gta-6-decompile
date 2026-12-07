#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14206d7f0_33 s_1400016d0_33
#define s_14206d7f0_1 s_14003aff0_32
#define s_14206d7f0_32 s_14003d350_38
#define s_14206d7f0_34 s_140423560_37

struct s_14206d7f0_35 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[203];
    uint8_t f0xfb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206d7f0_35) == 252, "");
struct s_14206d7f0_36 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[231];
    uint8_t f0xfb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14206d7f0_36) == 252, "");
#define s_14206d7f0_0 class_146522430

struct class_146522430;
struct s_14003aff0_32;

int8_t sub_14206d7f0(struct class_146522430 *a1, struct s_14206d7f0_1 *a2);

#ifdef __cplusplus
}
#endif
