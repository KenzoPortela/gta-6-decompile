#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405dcbe0_32 s_1400027a0_34

#define FD_SLOTS_class_14660af10 \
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
struct class_14660af10_vtbl { FD_SLOTS_class_14660af10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14660af10_vtbl) == 88, "");
#define FD_FIELDS_class_14660af10 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14660af10 { union { struct class_14660af10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14660af10 
#ifdef __cplusplus
int8_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14660af10) == 24, "");
struct s_1405dcbe0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405dcbe0_0) == 49, "");

struct class_14660af10;
struct s_14004dc20_0;
struct s_1405dcbe0_0;

extern uint8_t g_1499f7608;

int8_t sub_1405dcbe0(struct s_1405dcbe0_0 *a1);

#ifdef __cplusplus
}
#endif
