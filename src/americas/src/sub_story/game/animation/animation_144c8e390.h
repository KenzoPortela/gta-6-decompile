#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c8e3a0_33 s_1400016d0_33
#define s_144c8e820_32 s_1400016d0_33
#define s_144c8e3a0_40 s_14002ca80_1
#define s_144c8e3a0_32 s_1401af7e0_32
#define s_144c8e3a0_35 s_140057af0_32
#define s_144c8e3a0_37 s_1400364b0_33
#define s_144c8e3a0_38 s_140001140_32
#define s_144c8e3a0_41 s_1400cb1a0_38
#define s_144c8e3a0_43 s_1400364b0_33
#define s_144c8e820_0 s_140133020_3
#define s_144c8e820_1 s_1400cb1a0_38
#define s_144c8e8c0_32 s_140001550_33
#define s_144c8e8c0_34 s_14000a690_32

struct s_144c8e3a0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8e3a0_0) == 24, "");
struct s_144c8e3a0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8e3a0_34) == 16, "");
struct s_144c8e3a0_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8e3a0_36) == 16, "");
struct s_144c8e3a0_42 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8e3a0_42) == 16, "");
struct s_144c8e8c0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8e8c0_0) == 25, "");
struct s_144c8e8c0_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c8e8c0_2) == 16, "");
#define s_144c8e3a0_39 class_146208640
#define s_144c8e8c0_33 class_146208640

struct s_144c8e3a0_0;
struct s_140133020_3;
struct s_1400cb1a0_38;
struct s_144c8e8c0_0;
struct s_144c8e8c0_2;

extern uint32_t g_14aaf3f84;

void sub_144c8e390(struct s_144c8e3a0_0 *a1);
void sub_144c8e3a0(struct s_144c8e3a0_0 *a1);
void sub_144c8e820(struct s_144c8e820_0 *a1, struct s_144c8e820_1 *a2, uint64_t a3, uint64_t a4);
uint64_t sub_144c8e8c0(struct s_144c8e8c0_0 *a1, uint64_t a2, struct s_144c8e8c0_2 *a3);

#ifdef __cplusplus
}
#endif
