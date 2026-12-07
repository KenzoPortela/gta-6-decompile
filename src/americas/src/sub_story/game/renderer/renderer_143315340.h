#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143315440_32 s_140001550_32
#define s_143315440_33 s_140003a10_33
#define s_143315440_34 s_14000bb80_33
#define s_143315440_35 s_14003eee0_32
#define s_143315440_36 s_140003340_34
#define s_143315440_38 s_140003fc0_0
#define s_143315880_33 s_1400cacd0_33
#define s_143315a80_32 s_14003aff0_32
#define s_143315a80_33 s_140003fc0_0
#define s_143315b80_32 s_1421b77c0_35
#define s_143315b80_33 s_1400262f0_0
#define s_143315b80_34 s_1421b77c0_35
#define s_143315b80_35 s_140040120_33
#define s_143315d00_34 s_140001830_35
#define s_143315d00_35 s_140150ab0_32
#define s_143315d00_36 s_140150ab0_32
#define s_143315d00_37 s_140014c60_34

struct s_143315440_37 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143315440_37) == 40, "");
struct s_143315880_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[248];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143315880_32) == 300, "");
struct s_143315a80_1 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143315a80_1) == 48, "");
struct s_143315d00_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143315d00_32) == 32, "");
struct s_143315d00_33 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143315d00_33) == 41, "");
struct s_143315d00_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143315d00_38) == 24, "");

struct class_1463f0a00;
struct s_143315a80_1;

extern const uint8_t g_1463f0a00[];

void sub_143315340(uint64_t a1, void *a2, uint32_t a3, uint64_t a4, uint8_t a5);
void sub_143315440(void *a1, void *a2);
void sub_143315880(void *a1);
int32_t sub_143315a80(void *a1, struct s_143315a80_1 *a2);
void class_1463f0a00__vf2(void);

#ifdef __cplusplus
}
#endif
