#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141629b10_0 s_1400016d0_33
#define s_141629bb0_0 s_1400016d0_33
#define s_141629ff0_0 s_1400016d0_33
#define s_141629ff0_33 s_1402112f0_0
#define s_14162a100_0 s_1402112f0_0
#define s_141629ff0_34 s_140302de0_32
#define s_14162a100_32 s_140302de0_32
#define s_141629bb0_37 s_140a3cda0_0
#define s_141629b60_32 s_1401b6170_1
#define s_141629bb0_32 s_140001550_32
#define s_141629bb0_33 s_140007340_32
#define s_141629bb0_34 s_140003c30_33
#define s_141629bb0_35 s_14001cf20_0
#define s_141629bb0_36 s_1412316a0_0
#define s_141629bb0_41 s_1401774e0_33
#define s_141629bb0_42 s_140003a10_33
#define s_141629bb0_43 s_140001440_34
#define s_141629bb0_44 s_140004850_16
#define s_141629bb0_45 s_140001440_32
#define s_141629bb0_46 s_14022a9b0_33
#define s_141629fc0_32 s_1409a4d50_34
#define s_141629ff0_32 s_140001440_34

struct s_141629bb0_38 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[2183];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141629bb0_38) == 2208, "");
struct s_141629bb0_39 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[90];
    uint8_t f0xfa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141629bb0_39) == 251, "");
struct s_141629bb0_40 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141629bb0_40) == 88, "");
#define s_141629bb0_1 class_1463b7340
#define s_141629ff0_1 class_1463b7340

struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_141629bb0_1 class_1463b7340
struct class_1463b7340;
struct s_1400016d0_33;
#define s_141629ff0_1 class_1463b7340
struct class_1463b7340;
struct s_1402112f0_0;

int8_t sub_141629b10(struct s_141629b10_0 *a1, struct s_141629bb0_1 *a2);
int32_t sub_141629b60(uint32_t a1, uint16_t a2);
int32_t sub_141629bb0(struct s_141629bb0_0 *a1, struct s_141629bb0_1 *a2);
void *sub_141629fc0(uint32_t a1);
int8_t sub_141629ff0(struct s_141629ff0_0 *a1, struct s_141629ff0_1 *a2);
int8_t sub_14162a100(struct s_14162a100_0 *a1);

#ifdef __cplusplus
}
#endif
