#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14179d5f0_0 s_1401807d0_0
#define s_14179d4f0_34 s_1406f1cc0_33

struct s_14179d4f0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[12];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[15];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[1];
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179d4f0_1) == 75, "");
struct s_14179d4f0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179d4f0_32) == 282, "");
struct s_14179d4f0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[840];
            uint8_t f0x348_8;
            uint8_t _pad_0x349[3];
            uint32_t f0x34c_32;
            uint32_t f0x350_32;
            uint8_t _pad_0x354[14];
            uint8_t f0x362_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[840];
            uint32_t f0x348_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14179d4f0_33) == 867, "");
#define s_14179d4f0_0 class_1463f0340

#define s_14179d4f0_0 class_1463f0340
struct class_1463f0340;
struct s_14179d4f0_1;
struct s_1401807d0_0;

extern uint8_t g_1485687c1;

void sub_14179d4f0(struct s_14179d4f0_0 *a1, struct s_14179d4f0_1 *a2);
uint64_t sub_14179d570(void *a1);
uint64_t sub_14179d5d0(struct s_14179d5f0_0 *a1);
uint64_t sub_14179d5e0(struct s_14179d5f0_0 *a1);
uint64_t sub_14179d5f0(struct s_14179d5f0_0 *a1);
float sub_14179d630(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
