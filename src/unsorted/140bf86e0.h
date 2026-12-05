#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bf87c0_0 s_140150d50_32
#define s_140bf87f0_0 s_140001550_33
#define s_140bf8bc0_1 s_140bf8ad0_1
#define s_140bf8ad0_32 s_14004af20_35
#define s_140bf8ad0_33 s_14004af20_35
#define s_140bf8ad0_34 s_14004af20_35
#define s_140bf8ad0_35 s_14004af20_35

struct s_140bf88a0_0 {
    uint8_t _pad_0x0[160];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[12];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[4];
    uint32_t f0xb8_32;
    uint8_t f0xbc_8;
    uint8_t _pad_0xbd[1];
    uint8_t f0xbe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bf88a0_0) == 191, "");
struct s_140bf8ad0_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bf8ad0_1) == 24, "");
struct s_140bf8c80_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bf8c80_1) == 16, "");
struct s_140bf8d20_0 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[32];
    uint32_t f0xb4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bf8d20_0) == 184, "");
#define s_140bf8940_1 class_1466839d0
#define s_140bf8810_0 class_146683b30
#define s_140bf8db0_0 class_146683b30

struct class_1466839d0;
struct class_146683b30;
struct class_146683be0;
struct s_140150d50_32;
struct s_140001550_33;
struct s_140bf88a0_0;
struct s_140bf8ad0_1;
struct s_140bf8ad0_1;
struct s_140bf8c80_1;
struct s_140bf8d20_0;

extern uint8_t g_14a9f3c64[];
extern uint32_t g_14a9f3c68;

void sub_140bf87c0(struct s_140bf87c0_0 *a1);
int8_t sub_140bf87f0(struct s_140bf87f0_0 *a1);
void sub_140bf8810(struct class_146683b30 *a1);
int8_t sub_140bf88a0(struct s_140bf88a0_0 *a1);
void sub_140bf8940(void *a1, struct class_1466839d0 *a2);
int32_t sub_140bf8d20(struct s_140bf8d20_0 *a1);
void sub_140bf8d50(void *a1);
void sub_140bf8db0(struct class_146683b30 *a1);

#ifdef __cplusplus
}
#endif
