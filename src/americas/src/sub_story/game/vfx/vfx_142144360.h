#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142144360_1 s_1404d4da0_38
#define s_142144360_2 s_140057c80_38

#define FD_SLOTS_class_146335b70 \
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
struct class_146335b70_vtbl { FD_SLOTS_class_146335b70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146335b70_vtbl) == 104, "");
#define FD_FIELDS_class_146335b70 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146335b70 { union { struct class_146335b70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146335b70 
#ifdef __cplusplus
void vf6(struct s_1404d4da0_38 *a2, struct s_140057c80_38 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146335b70) == 24, "");
struct s_142144360_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[56];
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142144360_32) == 88, "");

struct class_146335b70;
struct s_1404d4da0_38;
struct s_140057c80_38;


#ifdef __cplusplus
}
#endif
