#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414c0860_0 s_14004cb50_0
#define s_1414c08b0_33 s_14004cba0_33
#define s_1414c08b0_34 s_14001b020_1
#define s_1414c0900_32 s_1400019e0_34

#define FD_SLOTS_class_146560e20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146560e20_vtbl { FD_SLOTS_class_146560e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146560e20_vtbl) == 32, "");
#define FD_FIELDS_class_146560e20 \
    uint64_t f0x8_64;
struct class_146560e20 { union { struct class_146560e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146560e20 
#ifdef __cplusplus
struct class_146560e20 * vf0(uint32_t a2); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146560e20) == 16, "");
struct s_1414c08b0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c08b0_0) == 16, "");
struct s_1414c08b0_32 {
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414c08b0_32) == 440, "");
#define s_1414c0860_2 class_146560e20

struct class_146560e20;
struct s_14004cb50_0;
#define s_1414c0860_2 class_146560e20
struct class_146560e20;
struct s_1414c08b0_0;

uint64_t sub_1414c0860(struct s_1414c0860_0 *a1, uint64_t a2, struct s_1414c0860_2 *a3);
void sub_1414c08b0(struct s_1414c08b0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
