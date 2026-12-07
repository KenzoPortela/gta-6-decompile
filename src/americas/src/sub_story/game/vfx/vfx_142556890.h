#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142556890_0 s_1400016d0_33
#define s_142556890_32 s_140001550_32
#define s_142556890_33 s_140082570_33
#define s_142556890_35 s_140007b80_0
#define s_142556890_36 s_140003a10_33
#define s_142556890_37 s_140003fc0_33
#define s_142556890_38 s_140003a10_33
#define s_142556890_39 s_140003a10_33
#define s_142556890_40 s_140003a10_33
#define s_142556c90_32 s_140001550_32
#define s_142556c90_33 s_140003a10_33

#define FD_SLOTS_class_1461fc9a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_1461fc9a0_vtbl { FD_SLOTS_class_1461fc9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc9a0_vtbl) == 48, "");
#define FD_FIELDS_class_1461fc9a0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[19]; \
    uint8_t f0x28_8; \
    uint8_t _pad_0x29[7];
struct class_1461fc9a0 { union { struct class_1461fc9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fc9a0 
#ifdef __cplusplus
uint64_t vf0(); uint64_t vf2(void *a2); void vf4(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fc9a0) == 48, "");
struct s_142556890_34 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142556890_34) == 144, "");
struct s_142556c90_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[19];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142556c90_0) == 33, "");

struct class_1461fc9a0;
struct s_1400016d0_33;
struct s_142556c90_0;

extern const uint8_t g_1461fc9a0[];

void sub_142556890(struct s_142556890_0 *a1, uint8_t a2, uint64_t a3, void *a4);
struct class_1461fc9a0 *sub_142556c90(struct s_142556c90_0 *a1);

#ifdef __cplusplus
}
#endif
