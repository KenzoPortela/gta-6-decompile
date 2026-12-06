#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a310b0_33 s_1400525e0_35
#define s_140a306e0_35 s_140129050_34
#define s_140a306e0_32 s_1401bc750_32
#define s_140a306e0_33 s_140070be0_0
#define s_140a30fc0_32 s_140001830_35
#define s_144e28fc0_0 s_14003bdc0_0
#define s_144edefa0_0 s_140062d40_0

struct s_140a306e0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a306e0_0) == 40, "");
struct s_140a306e0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a306e0_1) == 144, "");
struct s_140a30ff0_32 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[40];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[8];
    uint16_t f0xcc_16;
    uint16_t f0xce_16;
    uint16_t f0xd0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a30ff0_32) == 210, "");
struct s_140a30ff0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a30ff0_34) == 24, "");
struct s_140a310b0_32 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[148];
    uint64_t f0xbc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a310b0_32) == 196, "");
#define s_140a30fa0_0 class_146678840
#define s_140a30ff0_0 class_146678840
#define s_140a310b0_0 class_146678840
#define s_140a306e0_34 class_14667eb80
#define s_140a310b0_1 class_14667eb80
#define s_140a30f80_0 class_14667eea0
#define s_140a30ff0_33 class_14667eea0
#define s_140a31150_32 class_14667eea0

struct class_146678840;
struct class_14668bc00;
struct s_140a306e0_0;
struct s_140a306e0_1;
#define s_140a30f80_0 class_14667eea0
struct class_14667eea0;
#define s_140a30ff0_0 class_146678840
struct class_146678840;
#define s_140a310b0_0 class_146678840
struct class_146678840;
#define s_140a310b0_1 class_14667eb80
struct class_14667eb80;
struct s_14003bdc0_0;
struct s_140062d40_0;

extern const uint8_t g_146678840[];
extern uint8_t g_149e46070[];
extern uint64_t g_149e46088;

uint64_t sub_140a306d0(struct s_140a306e0_0 *a1, struct s_140a306e0_1 *a2);
struct class_146678840 *sub_140a306e0(struct s_140a306e0_0 *a1, struct s_140a306e0_1 *a2);
void sub_140a30f80(struct s_140a30f80_0 *a1, float a2);
uint64_t sub_140a30f90(struct s_144edefa0_0 *a1);
void sub_140a30fa0(struct class_146678840 *a1, uint8_t a2);
void sub_140a30fc0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3);
void sub_140a30ff0(struct s_140a30ff0_0 *a1);
void sub_140a310b0(struct s_140a310b0_0 *a1, struct s_140a310b0_1 *a2);

#ifdef __cplusplus
}
#endif
