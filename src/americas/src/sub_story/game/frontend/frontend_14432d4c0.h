#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14432d4c0_1 s_14002dec0_36
#define s_14432d4c0_35 s_1400535c0_34
#define s_14432d4c0_36 s_140026830_32

struct s_14432d4c0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432d4c0_32) == 32, "");
struct s_14432d4c0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432d4c0_33) == 40, "");
struct s_14432d4c0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14432d4c0_34) == 48, "");

struct class_14659e650;
struct class_1465c4dc0;
struct s_14002dec0_36;

extern uint64_t g_146cbce20;

struct class_14659e650 *class_1465c4dc0__vf10(void);
int32_t sub_14432d580(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
