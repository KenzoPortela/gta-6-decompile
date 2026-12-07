#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1456e3290_3 s_140218480_32
#define s_1456e3290_32 s_140218480_32
#define s_1456e36e0_32 s_14034f950_33
#define s_1456e36e0_33 s_140006c10_32
#define s_1456e36e0_34 s_140006c10_32

struct s_1456e36e0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1456e36e0_1) == 105, "");
#define s_1456e3290_2 class_1463936e0
#define s_1456e36e0_0 class_146399a48

struct class_1463936e0;
struct s_140218480_32;
#define s_1456e36e0_0 class_146399a48
struct class_146399a48;
struct s_1456e36e0_1;

int32_t sub_1456e3290(struct s_1456e36e0_0 *a1, uint32_t a2, struct class_1463936e0 *a3, struct s_1456e3290_3 *a4, uint32_t a5);
int32_t sub_1456e36e0(struct s_1456e36e0_0 *a1, struct s_1456e36e0_1 *a2);

#ifdef __cplusplus
}
#endif
