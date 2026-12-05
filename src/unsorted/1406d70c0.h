#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146534540 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146534540_vtbl { FD_SLOTS_class_146534540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534540_vtbl) == 56, "");
#define FD_FIELDS_class_146534540 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146534540 { union { struct class_146534540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534540 
#ifdef __cplusplus
int8_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534540) == 16, "");
struct s_1406d70c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[677];
    uint8_t f0x2b5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d70c0_32) == 694, "");
struct s_1406d70c0_33 {
    uint8_t _pad_0x0[693];
    uint8_t f0x2b5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406d70c0_33) == 694, "");

struct class_146534540;


#ifdef __cplusplus
}
#endif
