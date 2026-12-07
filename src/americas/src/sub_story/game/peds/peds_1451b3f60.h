#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1451b3f60_32 s_140001440_32
#define s_1451b3f60_34 s_14003eee0_32
#define s_1451b3f60_36 s_14003b570_1

struct s_1451b3f60_33 {
    uint8_t _pad_0x0[28272];
    uint64_t f0x6e70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451b3f60_33) == 28280, "");
struct s_1451b3f60_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1451b3f60_35) == 48, "");

struct class_14647b970;
struct s_14004dc20_0;

uint64_t sub_1451b4040(uint32_t a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
