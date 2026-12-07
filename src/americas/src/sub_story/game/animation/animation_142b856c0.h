#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146337000 \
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
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_146337000_vtbl { FD_SLOTS_class_146337000 } __attribute__((packed));
_Static_assert(sizeof(struct class_146337000_vtbl) == 104, "");
#define FD_FIELDS_class_146337000 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146337000 { union { struct class_146337000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146337000 
#ifdef __cplusplus
void vf6(uint64_t a2, struct s_1447a1540_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146337000) == 24, "");

struct class_146337000;

extern const uint8_t g_146337000[];

struct class_146337000 *sub_142b856c0(uint64_t a1);

#ifdef __cplusplus
}
#endif
