#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b6a750_32 s_1400016d0_33
#define s_140b6a8d0_2 s_1400016d0_33
#define s_140b6a890_0 s_140b6a750_33
#define s_140b6a890_32 s_140b6a890_1
#define s_140b6a8d0_32 s_140001550_32
#define s_140b6a8d0_33 s_140003a10_33
#define s_140b6a8d0_35 s_140564150_39
#define s_1406e4300_0 s_1400016d0_33

struct s_140b6a750_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a750_33) == 26, "");
struct s_140b6a890_1 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint64_t f0x5_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a890_1) == 20, "");
struct s_140b6a8d0_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b6a8d0_34) == 92, "");
#define s_140b6a8d0_0 class_1465c83c0

struct class_1465c83c0;
struct s_1400016d0_33;
struct s_140b6a750_33;
struct s_140b6a890_1;
struct s_1400016d0_33;

void sub_140b6a890(struct s_140b6a890_0 *a1, struct s_140b6a890_1 *a2, int32_t a3);
void sub_140b6a8d0(struct class_1465c83c0 *a1, void *a2, struct s_140b6a8d0_2 *a3, struct s_1406e4300_0 *a4);

#ifdef __cplusplus
}
#endif
