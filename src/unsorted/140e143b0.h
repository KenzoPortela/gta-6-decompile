#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e143b0_32 s_140001440_32
#define s_140e143b0_36 s_140002320_36
#define s_140e143b0_38 s_14001b020_1
#define s_140e146a0_0 s_140003340_40

struct s_140e143b0_33 {
    uint8_t _pad_0x0[1208];
    uint32_t f0x4b8_32;
    uint32_t f0x4bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e143b0_33) == 1216, "");
struct s_140e143b0_34 {
    uint8_t _pad_0x0[59];
    uint8_t f0x3b_8;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e143b0_34) == 64, "");
struct s_140e143b0_35 {
    uint8_t _pad_0x0[252];
    uint8_t f0xfc_8;
    uint8_t _pad_0xfd[95];
    uint32_t f0x15c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e143b0_35) == 352, "");
struct s_140e143b0_37 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint16_t f0x8_16;
            uint8_t _pad_0xa[6];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e143b0_37) == 24, "");
#define s_140e14660_0 class_1463c0050

struct class_1463c0050;
struct s_140003340_40;

uint64_t sub_140e14650(void *a1, uint32_t a2);
int8_t sub_140e14660(struct class_1463c0050 *a1);
int8_t sub_140e146a0(struct s_140e146a0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
