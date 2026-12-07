#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143b79890_0 s_1406bd740_0
#define s_143b79890_1 s_140051d40_34
#define s_143b79890_32 s_140001550_32
#define s_143b79890_33 s_140003340_34
#define s_143b79890_34 s_140001440_34
#define s_143b79890_36 s_1400019e0_34
#define s_143b79890_37 s_140003a10_33
#define s_143b79890_38 s_140003fc0_33

#define FD_SLOTS_class_14652e5d0 \
    fn_t vf0;
struct class_14652e5d0_vtbl { FD_SLOTS_class_14652e5d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652e5d0_vtbl) == 8, "");
#define FD_FIELDS_class_14652e5d0
struct class_14652e5d0 { union { struct class_14652e5d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652e5d0 
#ifdef __cplusplus
struct class_14652e5d0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14652e5d0) == 8, "");
struct s_143b79800_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[168];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b79800_1) == 188, "");
struct s_143b79800_2 {
    uint8_t _pad_0x0[2152];
    uint32_t f0x868_32;
    uint8_t _pad_0x86c[60];
    uint64_t f0x8a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143b79800_2) == 2224, "");
#define s_143b79890_35 class_146628a10
#define s_143b79b20_32 class_146628a10

struct class_14652e5d0;
struct s_143b79800_1;
struct s_143b79800_2;
struct s_1406bd740_0;
struct s_140051d40_34;

extern const uint8_t g_14652e5d0[];
extern uint64_t g_1492977c0;

void class_14652f650__vf1(uint64_t a1, struct s_143b79800_1 *a2, struct s_143b79800_2 *a3);
uint64_t sub_143b79890(struct s_143b79890_0 *a1, struct s_143b79890_1 *a2);
int8_t sub_143b79b00(uint8_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
