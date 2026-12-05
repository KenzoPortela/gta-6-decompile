#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a96750_0 s_1400016d0_33
#define s_140a96750_43 s_140007c20_0
#define s_140a96750_45 s_14002ca80_1
#define s_140a96750_33 s_14002cd70_0
#define s_140a96750_35 s_14002cd70_0
#define s_140a96750_39 s_14002cd70_0
#define s_140a96750_1 s_1402508a0_1
#define s_140a96750_32 s_140001550_32
#define s_140a96750_37 s_14003d350_38
#define s_140a96750_38 s_140003ab0_36
#define s_140a96750_41 s_1401f2f70_44
#define s_140a96750_42 s_140026960_0
#define s_140a96750_44 s_140054df0_33

struct s_140a96750_34 {
    uint8_t _pad_0x0[88];
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[2];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[8];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96750_34) == 105, "");
struct s_140a96750_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[92];
            uint8_t f0x5c_8;
            uint8_t _pad_0x5d[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[92];
            uint32_t f0x5c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96750_36) == 96, "");
struct s_140a96750_40 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
    uint8_t _pad_0x178[48];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96750_40) == 432, "");

struct s_1400016d0_33;
struct s_1402508a0_1;

int32_t sub_140a96750(struct s_140a96750_0 *a1, struct s_140a96750_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
