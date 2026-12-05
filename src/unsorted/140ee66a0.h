#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ee66b0_1 s_140004430_0
#define s_140ee66b0_33 s_140032520_39
#define s_140ee66b0_35 s_140032520_39
#define s_140ee66b0_37 s_140032520_39
#define s_140ee66b0_40 s_140032520_39
#define s_140ee66b0_42 s_140032520_39
#define s_140ee66b0_47 s_140032520_39
#define s_140ee66b0_49 s_140032520_39
#define s_140ee66b0_50 s_140032520_39
#define s_140ee66b0_51 s_140032520_39
#define s_140ee66b0_52 s_140032520_39
#define s_140ee66b0_41 s_1406eb740_2
#define s_140ee66b0_32 s_1401218b0_32
#define s_140ee66b0_34 s_1401218b0_32
#define s_140ee66b0_36 s_1401218b0_32
#define s_140ee66b0_39 s_1401218b0_32
#define s_140ee66b0_44 s_140ee66b0_43
#define s_140ee66b0_45 s_1401218b0_32
#define s_140ee66b0_46 s_1401218b0_32
#define s_140ee66b0_48 s_14005a470_37

struct s_140ee66b0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee66b0_0) == 72, "");
struct s_140ee66b0_43 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[2];
            uint16_t f0x12_16;
            uint8_t _pad_0x14[2];
            uint16_t f0x16_16;
            uint8_t _pad_0x18[16];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[8];
            uint16_t f0x38_16;
            uint16_t f0x3a_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[18];
            uint32_t f0x12_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ee66b0_43) == 60, "");
#define s_140ee66b0_38 class_1463def08

struct class_1463def08;
struct s_140ee66b0_0;
struct s_140004430_0;

void sub_140ee66a0(struct s_140ee66b0_1 *a1);
void sub_140ee66b0(struct s_140ee66b0_0 *a1, struct s_140ee66b0_1 *a2);

#ifdef __cplusplus
}
#endif
