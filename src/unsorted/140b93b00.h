#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b93b00_32 s_1400016d0_33
#define s_140b93d90_32 s_1400016d0_33
#define s_140b943c0_32 s_1400016d0_33
#define s_140b944c0_0 s_1400016d0_33
#define s_140b93d90_35 s_140271470_46
#define s_140b93d90_37 s_1402f6f70_39
#define s_140b93d90_38 s_14000cce0_39
#define s_140b93d90_39 s_140001440_32
#define s_140b93d90_41 s_1402f1a40_47
#define s_140b93d90_42 s_140001440_34
#define s_140b944c0_33 s_14000b0e0_35

struct s_140b93d90_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[236];
            uint16_t f0xec_16;
            uint8_t _pad_0xee[66];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[44];
            uint32_t f0x160_32;
            uint8_t _pad_0x164[24];
            union { uint32_t f0x17c_32; float f0x17c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[236];
            uint32_t f0xec_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b93d90_33) == 384, "");
struct s_140b93d90_34 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[62];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b93d90_34) == 74, "");
struct s_140b93d90_36 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t _pad_0x35[16];
    uint8_t f0x45_8;
    uint8_t _pad_0x46[218];
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b93d90_36) == 292, "");
struct s_140b93d90_40 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b93d90_40) == 4264, "");
struct s_140b944c0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[236];
            uint16_t f0xec_16;
            uint8_t _pad_0xee[142];
            union { uint32_t f0x17c_32; float f0x17c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[236];
            uint32_t f0xec_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b944c0_32) == 384, "");
#define s_140b93d90_2 class_1463cd390
#define s_140b944c0_2 class_1463cd390
#define s_140b93cc0_0 class_1466ccde0
#define s_140b93d90_0 class_1466ccde0
#define s_140b943c0_0 class_1466ccde0

struct class_1466ccde0;
#define s_140b93d90_2 class_1463cd390
struct class_1463cd390;
struct s_1400016d0_33;
#define s_140b944c0_2 class_1463cd390
struct class_1463cd390;

int32_t sub_140b93c40(uint32_t a1, uint8_t a2, void *a3);
int8_t sub_140b93cc0(struct class_1466ccde0 *a1, void *a2, void *a3, struct s_140b93d90_2 *a4);
int8_t sub_140b93d90(struct class_1466ccde0 *a1, uint32_t a2, struct s_140b93d90_2 *a3);
uint64_t sub_140b94380(void *a1);
int8_t sub_140b94390(uint32_t a1, uint32_t a2, uint32_t a3);
uint64_t sub_140b943c0(struct class_1466ccde0 *a1, uint8_t a2);
int32_t sub_140b944c0(struct s_140b944c0_0 *a1, uint32_t a2, struct s_140b944c0_2 *a3, int32_t a4);

#ifdef __cplusplus
}
#endif
