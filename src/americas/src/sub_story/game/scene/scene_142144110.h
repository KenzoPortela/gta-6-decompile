#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142144110_34 s_1400016d0_33
#define s_142144110_33 s_1410a6c40_32
#define s_142144110_2 s_140057c80_38
#define s_142144110_35 s_140082570_33
#define s_142144110_36 s_141401460_50
#define s_142144110_37 s_140001440_32
#define s_142144110_38 s_1417921a0_32
#define s_142144110_39 s_140001440_32

#define FD_SLOTS_class_146335a20 \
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
struct class_146335a20_vtbl { FD_SLOTS_class_146335a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146335a20_vtbl) == 104, "");
#define FD_FIELDS_class_146335a20 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_146335a20 { union { struct class_146335a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146335a20 
#ifdef __cplusplus
uint64_t vf6(uint64_t a2, struct s_140057c80_38 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146335a20) == 24, "");
struct s_142144110_32 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[1656];
    uint8_t f0x6b0_8;
    uint8_t _pad_0x6b1[3903];
    uint8_t f0x15f0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142144110_32) == 5617, "");
struct s_142144110_40 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142144110_40) == 48, "");
struct s_142144110_41 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142144110_41) == 48, "");

struct class_146335a20;
struct s_140057c80_38;


#ifdef __cplusplus
}
#endif
