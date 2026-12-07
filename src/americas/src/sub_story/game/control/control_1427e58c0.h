#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427e59f0_32 s_140040120_33

struct s_1427e5980_0 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427e5980_0) == 26, "");

struct class_1462f44d0;
struct s_1427e5980_0;

extern uint32_t g_146917d70;

int8_t class_1462f44d0__vf1(uint64_t a1, void *a2);
void *class_1462f44d0__vf2(uint64_t a1, void *a2);
void class_1462f44d0__vf19(void);
void sub_1427e5980(struct s_1427e5980_0 *a1, uint8_t a2, uint32_t a3);
void sub_1427e59f0(void *a1, uint8_t a2);
void sub_1427e5a40(void *a1);

#ifdef __cplusplus
}
#endif
