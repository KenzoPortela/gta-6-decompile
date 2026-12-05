#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ae8490_39 s_140007c20_0
#define s_140ae8490_1 s_14002cd70_0
#define s_140ae8490_32 s_140001550_32
#define s_140ae8490_33 s_140003a10_33
#define s_140ae8490_34 s_1402e0b20_34
#define s_140ae8490_35 s_140003a10_33
#define s_140ae8490_36 s_140003a10_33
#define s_140ae8490_37 s_140003a10_33
#define s_140ae8490_38 s_140003a10_33
#define s_140ae8490_40 s_14098d0c0_41

struct s_140ae8490_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint8_t _pad_0x1c[84];
            uint64_t f0x70_64;
            uint16_t f0x78_16;
            uint8_t _pad_0x7a[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ae8490_0) == 124, "");

struct class_1466228f0;
struct s_14002cd70_0;


#ifdef __cplusplus
}
#endif
