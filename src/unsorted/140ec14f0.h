#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ec14f0_34 s_14016dd30_0
#define s_140ec14f0_32 s_140001550_32
#define s_140ec14f0_36 s_1400262f0_0
#define s_140ec14f0_38 s_140003a10_33
#define s_140ec14f0_39 s_140003a10_33
#define s_140ec14f0_40 s_140003a10_33
#define s_140ec14f0_41 s_140003a10_33
#define s_140ec14f0_42 s_140003a10_33
#define s_140ec14f0_43 s_140003a10_33
#define s_140ec14f0_44 s_140003a10_33
#define s_140ec14f0_45 s_140003a10_33
#define s_140ec14f0_46 s_140073030_34
#define s_140ec14f0_47 s_140003fc0_36

struct s_140ec14f0_3 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec14f0_3) == 64, "");
struct s_140ec14f0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec14f0_33) == 16, "");
struct s_140ec14f0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec14f0_35) == 26, "");
struct s_140ec14f0_37 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[28];
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ec14f0_37) == 55, "");

struct s_140ec14f0_3;

extern uint64_t g_146da6f90;
extern uint64_t g_146da7588;

int32_t sub_140ec14f0(void *a1, uint32_t a2, uint64_t a3, struct s_140ec14f0_3 *a4, uint64_t a5, uint8_t a6);

#ifdef __cplusplus
}
#endif
