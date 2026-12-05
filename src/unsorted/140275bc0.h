#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140275bc0_32 s_140001550_33
#define s_140275d10_32 s_140051d40_34
#define s_140275d10_33 s_140001550_33
#define s_140275d10_34 s_14003eee0_32
#define s_140275d10_35 s_140061300_0

struct s_140275bc0_33 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[52];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140275bc0_33) == 141, "");
struct s_140275bc0_34 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[52];
    uint16_t f0x6c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140275bc0_34) == 110, "");
struct s_140275d10_1 {
    uint8_t _pad_0x0[2120];
    uint64_t f0x848_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140275d10_1) == 2128, "");

struct class_1463e2020;
struct class_146514a70;
struct class_146515190;
struct s_140275d10_1;

extern uint64_t g_14908f860;

uint64_t sub_140275ca0(void *a1);
uint64_t sub_140275cb0(void *a1);

#ifdef __cplusplus
}
#endif
