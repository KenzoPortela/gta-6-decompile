#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414f2ad0_35 s_140212fd0_33
#define s_1414f2ad0_32 s_140214df0_32
#define s_1414f2ad0_34 s_140003340_34
#define s_1414f2ad0_36 s_1400535c0_34
#define s_1414f2d20_0 s_140133910_0
#define s_1414f2dd0_32 s_140001440_34

#define FD_SLOTS_class_1465d0340 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465d0340_vtbl { FD_SLOTS_class_1465d0340 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0340_vtbl) == 80, "");
#define FD_SLOTS_class_1465d22b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9;
struct class_1465d22b0_vtbl { FD_SLOTS_class_1465d22b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d22b0_vtbl) == 80, "");
#define FD_FIELDS_class_1465d0340 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465d0340 { union { struct class_1465d0340_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0340 
#ifdef __cplusplus
struct class_1465d0340 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0340) == 16, "");
#define FD_FIELDS_class_1465d22b0
struct class_1465d22b0 { union { struct class_1465d22b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d22b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d22b0) == 8, "");
struct s_1414f2ad0_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[1228];
    uint32_t f0x504_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2ad0_33) == 1288, "");
struct s_1414f2dd0_0 {
    uint8_t _pad_0x0[5732];
    uint32_t f0x1664_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414f2dd0_0) == 5736, "");

struct class_1465cf8b0;
struct class_1465d0340;
struct s_140133910_0;
struct s_1414f2dd0_0;

extern const uint8_t g_1465d0340[];
extern const uint8_t g_1465d22b0[];

int32_t sub_1414f2d20(struct s_1414f2d20_0 *a1, void *a2);
uint64_t sub_1414f2dd0(struct s_1414f2dd0_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
