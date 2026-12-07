#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1419af300_35 s_140d20ac0_0
#define s_1419af300_36 s_140d20ac0_0
#define s_1419af300_0 s_1419af0e0_0
#define s_1419af0e0_32 s_140001550_32
#define s_1419af0e0_33 s_140003a10_33
#define s_1419af0e0_34 s_140004390_34
#define s_1419af300_32 s_140001550_32
#define s_1419af300_33 s_14020a340_34
#define s_1419af300_37 s_140003a10_33
#define s_1419af300_39 s_1416f5f00_36
#define s_1419af300_40 s_140003a10_33
#define s_1419af300_41 s_140003a10_33
#define s_1419af300_42 s_140003a10_33
#define s_1419af300_43 s_140003a10_33
#define s_1419af300_44 s_140003a10_33
#define s_1419af300_45 s_140003a10_33
#define s_1419af300_46 s_140003a10_33
#define s_1419af300_47 s_1404e20c0_32
#define s_1419af300_48 s_140004390_34

struct s_1419af0e0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419af0e0_0) == 40, "");
struct s_1419af300_34 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[11];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419af300_34) == 48, "");
struct s_1419af300_38 {
    uint8_t _pad_0x0[5208];
    uint32_t f0x1458_32;
    uint8_t _pad_0x145c[20];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419af300_38) == 5240, "");

struct s_1419af0e0_0;
struct s_1419af0e0_0;

extern uint64_t g_14abc3dc0;

void sub_1419af0e0(struct s_1419af0e0_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5);
int32_t sub_1419af300(struct s_1419af300_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
