#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142dbbd40_32 s_140001550_32
#define s_142dbbd40_33 s_140001550_33
#define s_142dbbd40_34 s_14016a970_38
#define s_142dbc4e0_32 s_140001440_32
#define s_140afaca0_2 s_14007cb10_16

struct s_142dbc450_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2300];
    uint32_t f0x90c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbc450_0) == 2320, "");
struct s_142dbc4e0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142dbc4e0_0) == 32, "");
#define s_142dbbd40_0 class_146377ed0

struct s_14007cb10_16;
#define s_142dbbd40_0 class_146377ed0
struct class_146377ed0;
struct s_142dbc450_0;
struct s_142dbc4e0_0;

void sub_142dbbd40(struct s_142dbbd40_0 *a1, uint8_t a2, float a3, void *a4);
void sub_142dbc450(struct s_142dbc450_0 *a1, struct s_140afaca0_2 *a2);
void sub_142dbc480(uint64_t a1, uint8_t a2, float a3, uint32_t a4);
void sub_142dbc4e0(struct s_142dbc4e0_0 *a1);

#ifdef __cplusplus
}
#endif
