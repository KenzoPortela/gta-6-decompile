#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442cc0b0_35 s_1442c4910_0
#define s_1442cc250_0 s_1442c4910_0
#define s_1442cc0b0_2 s_14002dec0_36

struct s_1442cc0b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442cc0b0_32) == 32, "");
struct s_1442cc0b0_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442cc0b0_33) == 40, "");
struct s_1442cc0b0_34 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442cc0b0_34) == 48, "");
struct s_1442cc0b0_36 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442cc0b0_36) == 40, "");
struct s_1442cc0b0_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442cc0b0_37) == 48, "");

struct class_14659e650;
struct class_1465cd1f0;
struct s_14002dec0_36;
struct s_1442c4910_0;

extern uint64_t g_146ccb9d8;

int8_t class_1465cd1f0__vf5(uint64_t a1, uint32_t a2);
void *class_1465cd1f0__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465cd1f0__vf8(void);
int8_t sub_1442cc250(struct s_1442cc250_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
