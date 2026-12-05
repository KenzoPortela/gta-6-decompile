#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146603950 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146603950_vtbl { FD_SLOTS_class_146603950 } __attribute__((packed));
_Static_assert(sizeof(struct class_146603950_vtbl) == 88, "");
#define FD_FIELDS_class_146603950 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146603950 { union { struct class_146603950_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146603950 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146603950) == 32, "");
struct s_14044ec80_32 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ec80_32) == 120, "");
struct s_14044ed10_1 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[61];
    uint8_t f0xa9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14044ed10_1) == 170, "");

struct class_146603950;
struct s_14004dc20_0;
struct s_14044ed10_1;

int8_t sub_14044ed10(uint32_t a1, struct s_14044ed10_1 *a2);

#ifdef __cplusplus
}
#endif
