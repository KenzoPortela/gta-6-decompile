#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14173c4b0_0 s_14173c420_0
#define s_14173c4f0_0 s_14173c420_0
#define s_14173c490_0 s_1404f6530_35
#define s_14173c4f0_32 s_140001550_32
#define s_14173c4f0_34 s_140003a10_33
#define s_14173c4f0_35 s_140003a10_33
#define s_14173c4f0_36 s_140003a10_33
#define s_14173c4f0_37 s_140003a10_33
#define s_14173c4f0_38 s_140003a10_33
#define s_14173c4f0_39 s_140003a10_33
#define s_14173c4f0_40 s_140003a10_33
#define s_14173c4f0_41 s_140003a10_33
#define s_14173c4f0_42 s_140003a10_33
#define s_14173c4f0_43 s_140003a10_33
#define s_14173c4f0_44 s_140003a10_33
#define s_14173c4f0_45 s_140003a10_33

struct s_14173c420_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[136];
            uint64_t f0xa0_64;
            uint8_t _pad_0xa8[36];
            uint8_t f0xcc_8;
            uint8_t _pad_0xcd[2];
            uint8_t f0xcf_8;
            uint8_t f0xd0_8;
            uint8_t _pad_0xd1[15];
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[4];
            uint64_t f0xe8_64;
            uint8_t _pad_0xf0[24];
            uint8_t f0x108_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[204];
            uint32_t f0xcc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173c420_0) == 265, "");
#define s_14173c4f0_33 class_146303640

struct class_14637bdf0;
struct s_1404f6530_35;

void sub_14173c420(struct class_14637bdf0 *a1);
int8_t sub_14173c490(struct s_14173c490_0 *a1);
int8_t sub_14173c4b0(struct class_14637bdf0 *a1);
void sub_14173c4f0(struct class_14637bdf0 *a1, uint64_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
