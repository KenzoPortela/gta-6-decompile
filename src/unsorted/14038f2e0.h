#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14038f2e0_38 s_1400016d0_33
#define s_14038fab0_0 s_1400016d0_33
#define s_14038fb80_0 s_1400016d0_33
#define s_14038f2e0_32 s_14002cd70_0
#define s_14038f2e0_41 s_14002cd70_0
#define s_14038f2e0_34 s_14002eb40_35
#define s_14038f2e0_33 s_140038650_32
#define s_14038f2e0_36 s_1400d1530_41
#define s_14038f2e0_37 s_140101490_33
#define s_1413142f0_1 s_1400016d0_33

struct s_14038f2e0_35 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1061];
    uint8_t f0x4f9_8;
    uint8_t _pad_0x4fa[6];
    uint8_t f0x500_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038f2e0_35) == 1281, "");
struct s_14038f2e0_39 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[20];
    uint8_t f0x58_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038f2e0_39) == 89, "");
struct s_14038f2e0_40 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[172];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038f2e0_40) == 184, "");
struct s_14038fab0_32 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[8];
    uint8_t f0x3c4_8;
    uint8_t _pad_0x3c5[651];
    uint64_t f0x650_64;
    uint64_t f0x658_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038fab0_32) == 1632, "");
struct s_14038fb80_32 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038fb80_32) == 322, "");
#define s_14038f2e0_0 class_14653e240

#define s_14038f2e0_0 class_14653e240
struct class_14653e240;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint64_t g_14aaf4008;

uint64_t sub_14038f2e0(struct s_14038f2e0_0 *a1, float a2);
void *sub_14038fab0(struct s_14038fab0_0 *a1);
void *sub_14038fb50(uint32_t a1);
int32_t sub_14038fb80(struct s_14038fb80_0 *a1, struct s_1413142f0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
