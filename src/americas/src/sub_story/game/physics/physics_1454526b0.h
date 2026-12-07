#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454526b0_1 s_14002cd70_0
#define s_1454526b0_37 s_14002eb40_47
#define s_1454526b0_32 s_140001550_32
#define s_1454526b0_33 s_140003a10_33
#define s_1454526b0_34 s_140234900_34
#define s_1454526b0_35 s_140003a10_33
#define s_1454526b0_36 s_140003a10_33
#define s_1454526b0_38 s_140003a10_33
#define s_1454526b0_39 s_140038110_0
#define s_1454526b0_40 s_140003a10_33
#define s_1454526b0_41 s_140003a10_33
#define s_1454526b0_42 s_140003a10_33
#define s_1454526b0_43 s_140003a10_33

struct s_1454526b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[3];
            uint32_t f0xc_32;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[3];
            uint8_t f0x14_8;
            uint8_t f0x15_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint16_t f0x14_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454526b0_0) == 22, "");

struct s_1454526b0_0;
struct s_14002cd70_0;

struct s_1454526b0_0 *sub_1454526b0(struct s_1454526b0_0 *a1, struct s_1454526b0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
